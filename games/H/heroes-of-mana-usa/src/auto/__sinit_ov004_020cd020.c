void func_ov004_020b8df8(void *o);
extern char data_ov004_020ce2e4[];
extern void *data_ov004_020cf924[3];
extern void *data_ov004_020cf930;

#pragma define_section INIT ".init" \
                            ".init"

__declspec(INIT) void __sinit_ov004_020cd020(void) {
    func_ov004_020b8df8(&data_ov004_020cf924[3]);
    data_ov004_020cf930 = data_ov004_020ce2e4;
}
