void ClassRegistry_Register(void *o);
extern char data_ov004_020cf400[];
extern void *data_ov004_020cfa7c[3];
extern void *data_ov004_020cfa88;

#pragma define_section INIT ".init" \
                            ".init"

__declspec(INIT) void __sinit_ov004_020cd480(void) {
    ClassRegistry_Register(&data_ov004_020cfa7c[3]);
    data_ov004_020cfa88 = data_ov004_020cf400;
}
