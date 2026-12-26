void func_ov004_020b8df8(void *o);
extern char data_ov004_020ceb6c[];
extern void *data_ov004_020cf980[3];
extern void *data_ov004_020cf98c;

#pragma define_section INIT ".init" \
                            ".init"

__declspec(INIT) void __sinit_ov004_020cd138(void) {
    func_ov004_020b8df8(&data_ov004_020cf980[3]);
    data_ov004_020cf98c = data_ov004_020ceb6c;
}
