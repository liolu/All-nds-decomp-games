void func_ov004_020b4c98(void *o);
extern char data_ov004_020c9e10[];
extern void *data_ov004_020caa7c[3];
extern void *data_ov004_020caa88;

#pragma define_section INIT ".init" \
                            ".init"

__declspec(INIT) void __sinit_ov004_020c8e70(void) {
    func_ov004_020b4c98(&data_ov004_020caa7c[3]);
    data_ov004_020caa88 = data_ov004_020c9e10;
}
