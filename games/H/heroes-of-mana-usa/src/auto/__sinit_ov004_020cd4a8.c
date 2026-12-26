void func_ov004_020b8df8(void *o);
extern char data_ov004_020cf464[];
extern void *data_ov004_020cfa88[3];
extern void *data_ov004_020cfa94;

#pragma define_section INIT ".init" \
                            ".init"

__declspec(INIT) void __sinit_ov004_020cd4a8(void) {
    func_ov004_020b8df8(&data_ov004_020cfa88[3]);
    data_ov004_020cfa94 = data_ov004_020cf464;
}
