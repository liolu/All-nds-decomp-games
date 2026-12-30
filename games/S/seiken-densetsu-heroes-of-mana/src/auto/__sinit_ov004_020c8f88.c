void ClassRegistry_Register(void *o);
extern char data_ov004_020ca15c[];
extern void *data_ov004_020caad0[3];
extern void *data_ov004_020caadc;

#pragma define_section INIT ".init" \
                            ".init"

__declspec(INIT) void __sinit_ov004_020c8f88(void) {
    ClassRegistry_Register(&data_ov004_020caad0[3]);
    data_ov004_020caadc = data_ov004_020ca15c;
}
