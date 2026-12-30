void ClassRegistry_Register(void *o);
extern char data_ov004_020ca41c[];
extern void *data_ov004_020cab54[3];
extern void *data_ov004_020cab60;

#pragma define_section INIT ".init" \
                            ".init"

__declspec(INIT) void __sinit_ov004_020c9140(void) {
    ClassRegistry_Register(&data_ov004_020cab54[3]);
    data_ov004_020cab60 = data_ov004_020ca41c;
}
