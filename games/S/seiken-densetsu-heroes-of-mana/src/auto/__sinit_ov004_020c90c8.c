void ClassRegistry_Register(void *o);
extern char data_ov004_020ca34c[];
extern void *data_ov004_020cab30[3];
extern void *data_ov004_020cab3c;

#pragma define_section INIT ".init" \
                            ".init"

__declspec(INIT) void __sinit_ov004_020c90c8(void) {
    ClassRegistry_Register(&data_ov004_020cab30[3]);
    data_ov004_020cab3c = data_ov004_020ca34c;
}
