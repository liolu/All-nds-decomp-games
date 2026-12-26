void func_ov004_020b8df8(void *o);
extern char data_ov004_020cf4fc[];
extern void *data_ov004_020cfaa0[3];
extern void *data_ov004_020cfaac;

#pragma define_section INIT ".init" \
                            ".init"

__declspec(INIT) void __sinit_ov004_020cd4f8(void) {
    func_ov004_020b8df8(&data_ov004_020cfaa0[3]);
    data_ov004_020cfaac = data_ov004_020cf4fc;
}
