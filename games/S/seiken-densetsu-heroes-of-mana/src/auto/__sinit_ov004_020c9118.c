void func_ov004_020b4c98(void *o);
extern char data_ov004_020ca3e8[];
extern void *data_ov004_020cab48[3];
extern void *data_ov004_020cab54;

#pragma define_section INIT ".init" \
                            ".init"

__declspec(INIT) void __sinit_ov004_020c9118(void) {
    func_ov004_020b4c98(&data_ov004_020cab48[3]);
    data_ov004_020cab54 = data_ov004_020ca3e8;
}
