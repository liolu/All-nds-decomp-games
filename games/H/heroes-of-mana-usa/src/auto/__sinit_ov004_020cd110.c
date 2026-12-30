void ClassRegistry_Register(void *o);
extern char data_ov004_020ce9c0[];
extern void *data_ov004_020cf974[3];
extern void *data_ov004_020cf980;

#pragma define_section INIT ".init" \
                            ".init"

__declspec(INIT) void __sinit_ov004_020cd110(void) {
    ClassRegistry_Register(&data_ov004_020cf974[3]);
    data_ov004_020cf980 = data_ov004_020ce9c0;
}
