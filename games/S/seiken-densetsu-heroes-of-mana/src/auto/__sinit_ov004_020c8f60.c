void ClassRegistry_Register(void *o);
extern char data_ov004_020ca114[];
extern void *data_ov004_020caac4[3];
extern void *data_ov004_020caad0;

#pragma define_section INIT ".init" \
                            ".init"

__declspec(INIT) void __sinit_ov004_020c8f60(void) {
    ClassRegistry_Register(&data_ov004_020caac4[3]);
    data_ov004_020caad0 = data_ov004_020ca114;
}
