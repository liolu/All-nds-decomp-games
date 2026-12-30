void ClassRegistry_Register(void *o);
extern char data_ov004_020cebfc[];
extern void *data_ov004_020cf98c[3];
extern void *data_ov004_020cf998;

#pragma define_section INIT ".init" \
                            ".init"

__declspec(INIT) void __sinit_ov004_020cd160(void) {
    ClassRegistry_Register(&data_ov004_020cf98c[3]);
    data_ov004_020cf998 = data_ov004_020cebfc;
}
