void ClassRegistry_Register(void *o);
extern char data_ov004_020c97f0[];
extern void *data_ov004_020ca9f0[3];
extern void *data_ov004_020ca9fc;

#pragma define_section INIT ".init" \
                            ".init"

__declspec(INIT) void __sinit_ov004_020c8cb8(void) {
    ClassRegistry_Register(&data_ov004_020ca9f0[3]);
    data_ov004_020ca9fc = data_ov004_020c97f0;
}
