void func_ov004_020b8df8(void *o);
extern char data_ov004_020cf370[];
extern void *data_ov004_020cfa70[3];
extern void *data_ov004_020cfa7c;

#pragma define_section INIT ".init" \
                            ".init"

__declspec(INIT) void __sinit_ov004_020cd458(void) {
    func_ov004_020b8df8(&data_ov004_020cfa70[3]);
    data_ov004_020cfa7c = data_ov004_020cf370;
}
