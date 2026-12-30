void ClassRegistry_Register(void *o);
extern char data_ov004_020cef00[];
extern void *data_ov004_020cf9f8[3];
extern void *data_ov004_020cfa04;

#pragma define_section INIT ".init" \
                            ".init"

__declspec(INIT) void __sinit_ov004_020cd2c8(void) {
    ClassRegistry_Register(&data_ov004_020cf9f8[3]);
    data_ov004_020cfa04 = data_ov004_020cef00;
}
