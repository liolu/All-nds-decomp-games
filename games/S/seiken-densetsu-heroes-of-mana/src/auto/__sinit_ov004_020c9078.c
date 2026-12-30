void ClassRegistry_Register(void *o);
extern char data_ov004_020ca2d0[];
extern void *data_ov004_020cab18[3];
extern void *data_ov004_020cab24;

#pragma define_section INIT ".init" \
                            ".init"

__declspec(INIT) void __sinit_ov004_020c9078(void) {
    ClassRegistry_Register(&data_ov004_020cab18[3]);
    data_ov004_020cab24 = data_ov004_020ca2d0;
}
