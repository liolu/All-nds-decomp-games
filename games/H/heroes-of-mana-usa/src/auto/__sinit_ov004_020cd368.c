void func_ov004_020b8df8(void *o);
extern char data_ov004_020cf0d0[];
extern void *data_ov004_020cfa28[3];
extern void *data_ov004_020cfa34;

#pragma define_section INIT ".init" \
                            ".init"

__declspec(INIT) void __sinit_ov004_020cd368(void) {
    func_ov004_020b8df8(&data_ov004_020cfa28[3]);
    data_ov004_020cfa34 = data_ov004_020cf0d0;
}
