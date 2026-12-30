void ClassRegistry_Register(void *o);
extern char data_ov004_020c9710[];
extern void *data_ov004_020ca9d8[3];
extern void *data_ov004_020ca9e4;

#pragma define_section INIT ".init" \
                            ".init"

__declspec(INIT) void __sinit_ov004_020c8c68(void) {
    ClassRegistry_Register(&data_ov004_020ca9d8[3]);
    data_ov004_020ca9e4 = data_ov004_020c9710;
}
