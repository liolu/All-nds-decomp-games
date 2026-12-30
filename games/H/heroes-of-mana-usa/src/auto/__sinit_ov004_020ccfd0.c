void ClassRegistry_Register(void *o);
extern char data_ov004_020ce1b8[];
extern void *data_ov004_020cf90c[3];
extern void *data_ov004_020cf918;

#pragma define_section INIT ".init" \
                            ".init"

__declspec(INIT) void __sinit_ov004_020ccfd0(void) {
    ClassRegistry_Register(&data_ov004_020cf90c[3]);
    data_ov004_020cf918 = data_ov004_020ce1b8;
}
