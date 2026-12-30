void ClassRegistry_Register(void *o);
extern char data_ov004_020ced6c[];
extern void *data_ov004_020cf9bc[3];
extern void *data_ov004_020cf9c8;

#pragma define_section INIT ".init" \
                            ".init"

__declspec(INIT) void __sinit_ov004_020cd200(void) {
    ClassRegistry_Register(&data_ov004_020cf9bc[3]);
    data_ov004_020cf9c8 = data_ov004_020ced6c;
}
