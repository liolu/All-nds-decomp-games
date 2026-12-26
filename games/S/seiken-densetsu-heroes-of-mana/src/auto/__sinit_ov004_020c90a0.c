void func_ov004_020b4c98(void *o);
extern char data_ov004_020ca304[];
extern void *data_ov004_020cab24[3];
extern void *data_ov004_020cab30;

#pragma define_section INIT ".init" \
                            ".init"

__declspec(INIT) void __sinit_ov004_020c90a0(void) {
    func_ov004_020b4c98(&data_ov004_020cab24[3]);
    data_ov004_020cab30 = data_ov004_020ca304;
}
