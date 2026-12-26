void func_ov004_020b4c98(void *o);
extern char data_ov004_020c9710[];
extern void *data_ov004_020ca9d8[3];
extern void *data_ov004_020ca9e4;

#pragma define_section INIT ".init" \
                            ".init"

__declspec(INIT) void __sinit_ov004_020c8c68(void) {
    func_ov004_020b4c98(&data_ov004_020ca9d8[3]);
    data_ov004_020ca9e4 = data_ov004_020c9710;
}
