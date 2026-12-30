void ClassRegistry_Register(void *o);
extern char data_ov004_020cf5b4[];
extern void *data_ov004_020cfad8[3];
extern void *data_ov004_020cfae4;

#pragma define_section INIT ".init" \
                            ".init"

__declspec(INIT) void __sinit_ov004_020cd568(void) {
    ClassRegistry_Register(&data_ov004_020cfad8[3]);
    data_ov004_020cfae4 = data_ov004_020cf5b4;
}
