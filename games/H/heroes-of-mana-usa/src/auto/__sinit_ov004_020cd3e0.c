void ClassRegistry_Register(void *o);
extern char data_ov004_020cf214[];
extern void *data_ov004_020cfa4c[3];
extern void *data_ov004_020cfa58;

#pragma define_section INIT ".init" \
                            ".init"

__declspec(INIT) void __sinit_ov004_020cd3e0(void) {
    ClassRegistry_Register(&data_ov004_020cfa4c[3]);
    data_ov004_020cfa58 = data_ov004_020cf214;
}
