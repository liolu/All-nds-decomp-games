void ClassRegistry_Register(void *o);
extern char data_ov004_020cf30c[];
extern void *data_ov004_020cfa64[3];
extern void *data_ov004_020cfa70;

#pragma define_section INIT ".init" \
                            ".init"

__declspec(INIT) void __sinit_ov004_020cd430(void) {
    ClassRegistry_Register(&data_ov004_020cfa64[3]);
    data_ov004_020cfa70 = data_ov004_020cf30c;
}
