void ClassRegistry_Register(void *o);
extern char data_ov004_020cdb4c[];
extern void *data_ov004_020cf8c4[3];
extern void *data_ov004_020cf8d0;

#pragma define_section INIT ".init" \
                            ".init"

__declspec(INIT) void __sinit_ov004_020ccee0(void) {
    ClassRegistry_Register(&data_ov004_020cf8c4[3]);
    data_ov004_020cf8d0 = data_ov004_020cdb4c;
}
