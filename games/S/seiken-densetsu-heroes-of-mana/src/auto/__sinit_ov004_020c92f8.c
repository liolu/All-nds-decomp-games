void ClassRegistry_Register(void *o);
extern char data_ov004_020ca6d0[];
extern void *data_ov004_020cabd8[3];
extern void *data_ov004_020cabe4;

#pragma define_section INIT ".init" \
                            ".init"

__declspec(INIT) void __sinit_ov004_020c92f8(void) {
    ClassRegistry_Register(&data_ov004_020cabd8[3]);
    data_ov004_020cabe4 = data_ov004_020ca6d0;
}
