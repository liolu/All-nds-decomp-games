void ClassRegistry_Register(void *o);
extern char data_ov004_020c9794[];
extern void *data_ov004_020ca9e4[3];
extern void *data_ov004_020ca9f0;

#pragma define_section INIT ".init" \
                            ".init"

__declspec(INIT) void __sinit_ov004_020c8c90(void) {
    ClassRegistry_Register(&data_ov004_020ca9e4[3]);
    data_ov004_020ca9f0 = data_ov004_020c9794;
}
