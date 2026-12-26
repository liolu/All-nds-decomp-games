void func_ov004_020b8df8(void *o);
extern char data_ov004_020ced38[];
extern void *data_ov004_020cf9b0[3];
extern void *data_ov004_020cf9bc;

#pragma define_section INIT ".init" \
                            ".init"

__declspec(INIT) void __sinit_ov004_020cd1d8(void) {
    func_ov004_020b8df8(&data_ov004_020cf9b0[3]);
    data_ov004_020cf9bc = data_ov004_020ced38;
}
