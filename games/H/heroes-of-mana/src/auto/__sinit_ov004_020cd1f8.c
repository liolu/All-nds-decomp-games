void ClassRegistry_Register(void *o);
extern char data_ov004_020ced58[];
extern void *data_ov004_020cf9d0[3];
extern void *data_ov004_020cf9dc;

#pragma define_section INIT ".init" \
                            ".init"

__declspec(INIT) void __sinit_ov004_020cd1f8(void) {
    ClassRegistry_Register(&data_ov004_020cf9d0[3]);
    data_ov004_020cf9dc = data_ov004_020ced58;
}
