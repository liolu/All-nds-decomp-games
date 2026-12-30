void ClassRegistry_Register(void *o);
extern char data_ov004_020cf140[];
extern void *data_ov004_020cfa34[3];
extern void *data_ov004_020cfa40;

#pragma define_section INIT ".init" \
                            ".init"

__declspec(INIT) void __sinit_ov004_020cd390(void) {
    ClassRegistry_Register(&data_ov004_020cfa34[3]);
    data_ov004_020cfa40 = data_ov004_020cf140;
}
