void ClassRegistry_Register(void *o);
extern char gKeyingColorCurveDataClassVtable[];
extern void *gLightWaveFCurveDataClass[3];
extern void *gKeyingColorCurveDataClass;

#pragma define_section INIT ".init" \
                            ".init"

__declspec(INIT) void __sinit_ov004_020ccf58(void) {
    ClassRegistry_Register(&gLightWaveFCurveDataClass[3]);
    gKeyingColorCurveDataClass = gKeyingColorCurveDataClassVtable;
}
