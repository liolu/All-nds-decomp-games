void func_ov004_020b4c98(void *o);
extern char data_ov004_020ca498[];
extern void *data_ov004_020cab6c[3];
extern void *data_ov004_020cab78;

#pragma define_section INIT ".init" \
                            ".init"

__declspec(INIT) void __sinit_ov004_020c9190(void) {
    func_ov004_020b4c98(&data_ov004_020cab6c[3]);
    data_ov004_020cab78 = data_ov004_020ca498;
}
