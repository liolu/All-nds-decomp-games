void ClassRegistry_Register(void *o);
extern char data_ov004_020c984c[];
extern void *data_ov004_020ca9fc[3];
extern void *data_ov004_020caa08;

#pragma define_section INIT ".init" \
                            ".init"

__declspec(INIT) void __sinit_ov004_020c8ce0(void) {
    ClassRegistry_Register(&data_ov004_020ca9fc[3]);
    data_ov004_020caa08 = data_ov004_020c984c;
}
