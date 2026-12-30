void ClassRegistry_Register(void *o);
extern char data_ov004_020ca3a0[];
extern void *data_ov004_020cab3c[3];
extern void *data_ov004_020cab48;

#pragma define_section INIT ".init" \
                            ".init"

__declspec(INIT) void __sinit_ov004_020c90f0(void) {
    ClassRegistry_Register(&data_ov004_020cab3c[3]);
    data_ov004_020cab48 = data_ov004_020ca3a0;
}
