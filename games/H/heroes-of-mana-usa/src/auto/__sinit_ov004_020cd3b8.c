void ClassRegistry_Register(void *o);
extern char data_ov004_020cf1a4[];
extern void *data_ov004_020cfa40[3];
extern void *data_ov004_020cfa4c;

#pragma define_section INIT ".init" \
                            ".init"

__declspec(INIT) void __sinit_ov004_020cd3b8(void) {
    ClassRegistry_Register(&data_ov004_020cfa40[3]);
    data_ov004_020cfa4c = data_ov004_020cf1a4;
}
