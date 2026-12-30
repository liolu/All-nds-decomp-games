void ClassRegistry_Register(void *o);
extern char gEnvelopeFCurveDataClassVtable[];
extern void *gSinFCurveDataClass[3];
extern void *gEnvelopeFCurveDataClass;

#pragma define_section INIT ".init" \
                            ".init"

__declspec(INIT) void __sinit_ov004_020ccf08(void) {
    ClassRegistry_Register(&gSinFCurveDataClass[3]);
    gEnvelopeFCurveDataClass = gEnvelopeFCurveDataClassVtable;
}
