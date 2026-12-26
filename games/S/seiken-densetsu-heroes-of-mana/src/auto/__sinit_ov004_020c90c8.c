void func_ov004_020b4c98(void *o);
extern char data_ov004_020ca34c[];
extern void *data_ov004_020cab30[3];
extern void *data_ov004_020cab3c;

#pragma define_section INIT ".init" \
                            ".init"

__declspec(INIT) void __sinit_ov004_020c90c8(void) {
    func_ov004_020b4c98(&data_ov004_020cab30[3]);
    data_ov004_020cab3c = data_ov004_020ca34c;
}
