void func_ov004_020b4c98(void *o);
extern char data_ov004_020c9bbc[];
extern void *data_ov004_020caa50[3];
extern void *data_ov004_020caa5c;

#pragma define_section INIT ".init" \
                            ".init"

__declspec(INIT) void __sinit_ov004_020c8df8(void) {
    func_ov004_020b4c98(&data_ov004_020caa50[3]);
    data_ov004_020caa5c = data_ov004_020c9bbc;
}
