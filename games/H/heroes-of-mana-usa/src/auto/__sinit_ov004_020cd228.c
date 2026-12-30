void ClassRegistry_Register(void *o);
extern char data_ov004_020cedd0[];
extern void *data_ov004_020cf9c8[3];
extern void *data_ov004_020cf9d4;

#pragma define_section INIT ".init" \
                            ".init"

__declspec(INIT) void __sinit_ov004_020cd228(void) {
    ClassRegistry_Register(&data_ov004_020cf9c8[3]);
    data_ov004_020cf9d4 = data_ov004_020cedd0;
}
