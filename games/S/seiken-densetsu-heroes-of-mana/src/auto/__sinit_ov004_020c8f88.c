void func_ov004_020b4c98(void *o);
extern char data_ov004_020ca15c[];
extern void *data_ov004_020caad0[3];
extern void *data_ov004_020caadc;

#pragma define_section INIT ".init" \
                            ".init"

__declspec(INIT) void __sinit_ov004_020c8f88(void) {
    func_ov004_020b4c98(&data_ov004_020caad0[3]);
    data_ov004_020caadc = data_ov004_020ca15c;
}
