void ClassRegistry_Register(void *o);
extern char data_ov004_020cef90[];
extern void *data_ov004_020cfa04[3];
extern void *data_ov004_020cfa10;

#pragma define_section INIT ".init" \
                            ".init"

__declspec(INIT) void __sinit_ov004_020cd2f0(void) {
    ClassRegistry_Register(&data_ov004_020cfa04[3]);
    data_ov004_020cfa10 = data_ov004_020cef90;
}
