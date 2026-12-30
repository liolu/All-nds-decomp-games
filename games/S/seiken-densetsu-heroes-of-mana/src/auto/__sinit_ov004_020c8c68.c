void ClassRegistry_Register(void *o);
extern char gKeyingFCurveDataClassVtable[];
extern void *gGEngineClass[3];
extern void *gKeyingFCurveDataClass;

#pragma define_section INIT ".init" \
                            ".init"

__declspec(INIT) void __sinit_ov004_020c8c68(void) {
    ClassRegistry_Register(&gGEngineClass[3]);
    gKeyingFCurveDataClass = gKeyingFCurveDataClassVtable;
}
