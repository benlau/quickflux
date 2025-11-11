#include "quickflux_plugin.h"

#include <QtQml/QtQml>
#include <QtQml/QQmlContext>

#include "QuickFlux"
#include "QFAppDispatcher"

static QObject *appDispatcherProvider(QQmlEngine *engine, QJSEngine *scriptEngine) {
    Q_UNUSED(engine);
    Q_UNUSED(scriptEngine);

    QFAppDispatcher* object = new QFAppDispatcher();
    object->setEngine(engine);

    return object;
}

void QuickFluxPlugin::registerTypes(const char *uri)
{
    registerQuickFluxQmlTypes();
}

void QuickFluxPlugin::initializeEngine(QQmlEngine *engine, const char *uri)
{
    QQmlExtensionPlugin::initializeEngine(engine, uri);
}
