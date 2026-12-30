void ClassRegistry_Register(void *o);
extern char data_ov004_020c9794[];
extern void *gKeyingFCurveDataClass[3];
extern void *gSinFCurveDataClass;

#pragma define_section INIT ".init" \
                            ".init"

__declspec(INIT) void __sinit_ov004_020c8c90(void) {
    ClassRegistry_Register(&gKeyingFCurveDataClass[3]);
    gSinFCurveDataClass = data_ov004_020c9794;
}
