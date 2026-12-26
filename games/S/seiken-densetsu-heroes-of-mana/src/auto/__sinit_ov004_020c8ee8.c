void func_ov004_020b4c98(void *o);
extern char data_ov004_020ca064[];
extern void *data_ov004_020caaa0[3];
extern void *data_ov004_020caaac;

#pragma define_section INIT ".init" \
                            ".init"

__declspec(INIT) void __sinit_ov004_020c8ee8(void) {
    func_ov004_020b4c98(&data_ov004_020caaa0[3]);
    data_ov004_020caaac = data_ov004_020ca064;
}
