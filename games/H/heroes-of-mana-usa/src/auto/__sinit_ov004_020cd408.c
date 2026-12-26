void func_ov004_020b8df8(void *o);
extern char data_ov004_020cf29c[];
extern void *data_ov004_020cfa58[3];
extern void *data_ov004_020cfa64;

#pragma define_section INIT ".init" \
                            ".init"

__declspec(INIT) void __sinit_ov004_020cd408(void) {
    func_ov004_020b8df8(&data_ov004_020cfa58[3]);
    data_ov004_020cfa64 = data_ov004_020cf29c;
}
