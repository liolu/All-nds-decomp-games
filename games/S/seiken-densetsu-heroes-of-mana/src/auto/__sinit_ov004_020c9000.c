void ClassRegistry_Register(void *o);
extern char data_ov004_020ca20c[];
extern void *data_ov004_020caaf4[3];
extern void *data_ov004_020cab00;

#pragma define_section INIT ".init" \
                            ".init"

__declspec(INIT) void __sinit_ov004_020c9000(void) {
    ClassRegistry_Register(&data_ov004_020caaf4[3]);
    data_ov004_020cab00 = data_ov004_020ca20c;
}
