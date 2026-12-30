void ClassRegistry_Register(void *o);
extern char data_ov004_020ca190[];
extern void *data_ov004_020caadc[3];
extern void *data_ov004_020caae8;

#pragma define_section INIT ".init" \
                            ".init"

__declspec(INIT) void __sinit_ov004_020c8fb0(void) {
    ClassRegistry_Register(&data_ov004_020caadc[3]);
    data_ov004_020caae8 = data_ov004_020ca190;
}
