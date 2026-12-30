void ClassRegistry_Register(void *o);
extern char data_ov004_020cee24[];
extern void *data_ov004_020cf9f4[3];
extern void *data_ov004_020cfa00;

#pragma define_section INIT ".init" \
                            ".init"

__declspec(INIT) void __sinit_ov004_020cd270(void) {
    ClassRegistry_Register(&data_ov004_020cf9f4[3]);
    data_ov004_020cfa00 = data_ov004_020cee24;
}
