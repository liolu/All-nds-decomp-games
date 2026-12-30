void ClassRegistry_Register(void *o);
extern char data_ov004_020cee68[];
extern void *data_ov004_020cf9e0[3];
extern void *data_ov004_020cf9ec;

#pragma define_section INIT ".init" \
                            ".init"

__declspec(INIT) void __sinit_ov004_020cd278(void) {
    ClassRegistry_Register(&data_ov004_020cf9e0[3]);
    data_ov004_020cf9ec = data_ov004_020cee68;
}
