void ClassRegistry_Register(void *o);
extern char data_ov004_020cf2bc[];
extern void *data_ov004_020cfa78[3];
extern void *data_ov004_020cfa84;

#pragma define_section INIT ".init" \
                            ".init"

__declspec(INIT) void __sinit_ov004_020cd428(void) {
    ClassRegistry_Register(&data_ov004_020cfa78[3]);
    data_ov004_020cfa84 = data_ov004_020cf2bc;
}
