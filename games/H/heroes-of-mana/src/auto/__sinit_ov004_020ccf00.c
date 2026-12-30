void ClassRegistry_Register(void *o);
extern char gSinFCurveDataClassVtable[];
extern void *gKeyingFCurveDataClass[3];
extern void *gSinFCurveDataClass;

#pragma define_section INIT ".init" \
                            ".init"

__declspec(INIT) void __sinit_ov004_020ccf00(void) {
    ClassRegistry_Register(&gKeyingFCurveDataClass[3]);
    gSinFCurveDataClass = gSinFCurveDataClassVtable;
}
