void ClassRegistry_Register(void *o);
extern char data_ov004_020cf530[];
extern void *data_ov004_020cfaac[3];
extern void *data_ov004_020cfab8;

#pragma define_section INIT ".init" \
                            ".init"

__declspec(INIT) void __sinit_ov004_020cd520(void) {
    ClassRegistry_Register(&data_ov004_020cfaac[3]);
    data_ov004_020cfab8 = data_ov004_020cf530;
}
