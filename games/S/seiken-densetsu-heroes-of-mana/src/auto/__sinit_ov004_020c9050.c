void ClassRegistry_Register(void *o);
extern char data_ov004_020ca288[];
extern void *data_ov004_020cab0c[3];
extern void *data_ov004_020cab18;

#pragma define_section INIT ".init" \
                            ".init"

__declspec(INIT) void __sinit_ov004_020c9050(void) {
    ClassRegistry_Register(&data_ov004_020cab0c[3]);
    data_ov004_020cab18 = data_ov004_020ca288;
}
