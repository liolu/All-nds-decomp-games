void ClassRegistry_Register(void *o);
extern char data_ov004_020ca1d8[];
extern void *data_ov004_020caae8[3];
extern void *data_ov004_020caaf4;

#pragma define_section INIT ".init" \
                            ".init"

__declspec(INIT) void __sinit_ov004_020c8fd8(void) {
    ClassRegistry_Register(&data_ov004_020caae8[3]);
    data_ov004_020caaf4 = data_ov004_020ca1d8;
}
