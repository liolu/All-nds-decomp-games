void ClassRegistry_Register(void *o);
extern char data_ov004_020c98a8[];
extern void *data_ov004_020caa08[3];
extern void *data_ov004_020caa14;

#pragma define_section INIT ".init" \
                            ".init"

__declspec(INIT) void __sinit_ov004_020c8d08(void) {
    ClassRegistry_Register(&data_ov004_020caa08[3]);
    data_ov004_020caa14 = data_ov004_020c98a8;
}
