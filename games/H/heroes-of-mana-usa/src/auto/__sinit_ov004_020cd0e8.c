void ClassRegistry_Register(void *o);
extern char data_ov004_020ce930[];
extern void *data_ov004_020cf968[3];
extern void *data_ov004_020cf974;

#pragma define_section INIT ".init" \
                            ".init"

__declspec(INIT) void __sinit_ov004_020cd0e8(void) {
    ClassRegistry_Register(&data_ov004_020cf968[3]);
    data_ov004_020cf974 = data_ov004_020ce930;
}
