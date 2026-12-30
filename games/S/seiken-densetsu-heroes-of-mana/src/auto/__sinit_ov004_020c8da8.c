void ClassRegistry_Register(void *o);
extern char data_ov004_020c9a5c[];
extern void *data_ov004_020caa38[3];
extern void *data_ov004_020caa44;

#pragma define_section INIT ".init" \
                            ".init"

__declspec(INIT) void __sinit_ov004_020c8da8(void) {
    ClassRegistry_Register(&data_ov004_020caa38[3]);
    data_ov004_020caa44 = data_ov004_020c9a5c;
}
