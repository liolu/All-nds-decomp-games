void ClassRegistry_Register(void *o);
extern char data_ov004_020ca5d8[];
extern void *data_ov004_020caba8[3];
extern void *data_ov004_020cabb4;

#pragma define_section INIT ".init" \
                            ".init"

__declspec(INIT) void __sinit_ov004_020c9258(void) {
    ClassRegistry_Register(&data_ov004_020caba8[3]);
    data_ov004_020cabb4 = data_ov004_020ca5d8;
}
