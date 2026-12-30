void ClassRegistry_Register(void *o);
extern char data_ov004_020cf464[];
extern void *data_ov004_020cfa88[3];
extern void *data_ov004_020cfa94;

#pragma define_section INIT ".init" \
                            ".init"

__declspec(INIT) void __sinit_ov004_020cd4a8(void) {
    ClassRegistry_Register(&data_ov004_020cfa88[3]);
    data_ov004_020cfa94 = data_ov004_020cf464;
}
