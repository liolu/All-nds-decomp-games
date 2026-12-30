void ClassRegistry_Register(void *o);
extern char data_ov004_020cf018[];
extern void *data_ov004_020cfa10[3];
extern void *data_ov004_020cfa1c;

#pragma define_section INIT ".init" \
                            ".init"

__declspec(INIT) void __sinit_ov004_020cd318(void) {
    ClassRegistry_Register(&data_ov004_020cfa10[3]);
    data_ov004_020cfa1c = data_ov004_020cf018;
}
