void ClassRegistry_Register(void *o);
extern char data_ov004_020ca254[];
extern void *data_ov004_020cab00[3];
extern void *data_ov004_020cab0c;

#pragma define_section INIT ".init" \
                            ".init"

__declspec(INIT) void __sinit_ov004_020c9028(void) {
    ClassRegistry_Register(&data_ov004_020cab00[3]);
    data_ov004_020cab0c = data_ov004_020ca254;
}
