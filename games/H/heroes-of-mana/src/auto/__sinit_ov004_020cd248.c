void ClassRegistry_Register(void *o);
extern char data_ov004_020cedf0[];
extern void *data_ov004_020cf9e8[3];
extern void *data_ov004_020cf9f4;

#pragma define_section INIT ".init" \
                            ".init"

__declspec(INIT) void __sinit_ov004_020cd248(void) {
    ClassRegistry_Register(&data_ov004_020cf9e8[3]);
    data_ov004_020cf9f4 = data_ov004_020cedf0;
}
