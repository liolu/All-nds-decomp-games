void func_ov004_020b8df8(void *o);
extern char data_ov004_020ce9c0[];
extern void *data_ov004_020cf974[3];
extern void *data_ov004_020cf980;

#pragma define_section INIT ".init" \
                            ".init"

__declspec(INIT) void __sinit_ov004_020cd110(void) {
    func_ov004_020b8df8(&data_ov004_020cf974[3]);
    data_ov004_020cf980 = data_ov004_020ce9c0;
}
