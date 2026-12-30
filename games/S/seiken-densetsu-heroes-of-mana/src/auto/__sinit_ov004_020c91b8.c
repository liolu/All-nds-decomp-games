void ClassRegistry_Register(void *o);
extern char data_ov004_020ca4e0[];
extern void *data_ov004_020cab78[3];
extern void *data_ov004_020cab84;

#pragma define_section INIT ".init" \
                            ".init"

__declspec(INIT) void __sinit_ov004_020c91b8(void) {
    ClassRegistry_Register(&data_ov004_020cab78[3]);
    data_ov004_020cab84 = data_ov004_020ca4e0;
}
