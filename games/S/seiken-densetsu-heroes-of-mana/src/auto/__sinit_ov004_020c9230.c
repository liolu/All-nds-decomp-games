void func_ov004_020b4c98(void *o);
extern char data_ov004_020ca590[];
extern void *data_ov004_020cab9c[3];
extern void *data_ov004_020caba8;

#pragma define_section INIT ".init" \
                            ".init"

__declspec(INIT) void __sinit_ov004_020c9230(void) {
    func_ov004_020b4c98(&data_ov004_020cab9c[3]);
    data_ov004_020caba8 = data_ov004_020ca590;
}
