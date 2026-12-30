void ClassRegistry_Register(void *o);
extern char data_ov004_020c992c[];
extern void *data_ov004_020caa14[3];
extern void *data_ov004_020caa20;

#pragma define_section INIT ".init" \
                            ".init"

__declspec(INIT) void __sinit_ov004_020c8d30(void) {
    ClassRegistry_Register(&data_ov004_020caa14[3]);
    data_ov004_020caa20 = data_ov004_020c992c;
}
