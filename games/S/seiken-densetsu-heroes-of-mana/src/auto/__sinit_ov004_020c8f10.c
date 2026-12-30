void ClassRegistry_Register(void *o);
extern char data_ov004_020ca098[];
extern void *data_ov004_020caaac[3];
extern void *data_ov004_020caab8;

#pragma define_section INIT ".init" \
                            ".init"

__declspec(INIT) void __sinit_ov004_020c8f10(void) {
    ClassRegistry_Register(&data_ov004_020caaac[3]);
    data_ov004_020caab8 = data_ov004_020ca098;
}
