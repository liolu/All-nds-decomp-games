void ClassRegistry_Register(void *o);
extern char data_ov004_020c9a28[];
extern void *data_ov004_020caa2c[3];
extern void *data_ov004_020caa38;

#pragma define_section INIT ".init" \
                            ".init"

__declspec(INIT) void __sinit_ov004_020c8d80(void) {
    ClassRegistry_Register(&data_ov004_020caa2c[3]);
    data_ov004_020caa38 = data_ov004_020c9a28;
}
