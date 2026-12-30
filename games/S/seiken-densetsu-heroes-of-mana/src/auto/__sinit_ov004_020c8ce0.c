void ClassRegistry_Register(void *o);
extern char gLightWaveFCurveDataClassVtable[];
extern void *gEnvelopeFCurveDataClass[3];
extern void *gLightWaveFCurveDataClass;

#pragma define_section INIT ".init" \
                            ".init"

__declspec(INIT) void __sinit_ov004_020c8ce0(void) {
    ClassRegistry_Register(&gEnvelopeFCurveDataClass[3]);
    gLightWaveFCurveDataClass = gLightWaveFCurveDataClassVtable;
}
