void ClassRegistry_Register(void *o);
extern char data_ov004_020cddec[];
extern void *data_ov004_020cf8e8[3];
extern void *data_ov004_020cf8f4;

#pragma define_section INIT ".init" \
                            ".init"

__declspec(INIT) void __sinit_ov004_020ccf58(void) {
    ClassRegistry_Register(&data_ov004_020cf8e8[3]);
    data_ov004_020cf8f4 = data_ov004_020cddec;
}
