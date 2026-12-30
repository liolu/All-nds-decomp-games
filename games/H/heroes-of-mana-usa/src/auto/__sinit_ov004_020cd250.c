void ClassRegistry_Register(void *o);
extern char data_ov004_020cee04[];
extern void *data_ov004_020cf9d4[3];
extern void *data_ov004_020cf9e0;

#pragma define_section INIT ".init" \
                            ".init"

__declspec(INIT) void __sinit_ov004_020cd250(void) {
    ClassRegistry_Register(&data_ov004_020cf9d4[3]);
    data_ov004_020cf9e0 = data_ov004_020cee04;
}
