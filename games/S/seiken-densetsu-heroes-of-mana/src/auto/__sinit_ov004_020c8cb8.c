void ClassRegistry_Register(void *o);
extern char data_ov004_020c97f0[];
extern void *gSinFCurveDataClass[3];
extern void *gEnvelopeFCurveDataClass;

#pragma define_section INIT ".init" \
                            ".init"

__declspec(INIT) void __sinit_ov004_020c8cb8(void) {
    ClassRegistry_Register(&gSinFCurveDataClass[3]);
    gEnvelopeFCurveDataClass = data_ov004_020c97f0;
}
