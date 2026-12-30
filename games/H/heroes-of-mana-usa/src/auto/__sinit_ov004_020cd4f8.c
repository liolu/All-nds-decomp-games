void ClassRegistry_Register(void *o);
extern char data_ov004_020cf4fc[];
extern void *data_ov004_020cfaa0[3];
extern void *data_ov004_020cfaac;

#pragma define_section INIT ".init" \
                            ".init"

__declspec(INIT) void __sinit_ov004_020cd4f8(void) {
    ClassRegistry_Register(&data_ov004_020cfaa0[3]);
    data_ov004_020cfaac = data_ov004_020cf4fc;
}
