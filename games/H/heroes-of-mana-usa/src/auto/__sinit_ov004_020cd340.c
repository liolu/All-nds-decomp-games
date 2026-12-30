void ClassRegistry_Register(void *o);
extern char data_ov004_020cf06c[];
extern void *data_ov004_020cfa1c[3];
extern void *data_ov004_020cfa28;

#pragma define_section INIT ".init" \
                            ".init"

__declspec(INIT) void __sinit_ov004_020cd340(void) {
    ClassRegistry_Register(&data_ov004_020cfa1c[3]);
    data_ov004_020cfa28 = data_ov004_020cf06c;
}
