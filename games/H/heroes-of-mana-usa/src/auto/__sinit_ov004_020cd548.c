void func_ov004_020b8df8(void *o);
extern char data_ov004_020cf594[];
extern void *data_ov004_020cfab8[3];
extern void *data_ov004_020cfac4;

#pragma define_section INIT ".init" \
                            ".init"

__declspec(INIT) void __sinit_ov004_020cd548(void) {
    func_ov004_020b8df8(&data_ov004_020cfab8[3]);
    data_ov004_020cfac4 = data_ov004_020cf594;
}
