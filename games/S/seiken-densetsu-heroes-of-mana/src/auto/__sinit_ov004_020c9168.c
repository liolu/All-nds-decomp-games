void ClassRegistry_Register(void *o);
extern char data_ov004_020ca464[];
extern void *data_ov004_020cab60[3];
extern void *data_ov004_020cab6c;

#pragma define_section INIT ".init" \
                            ".init"

__declspec(INIT) void __sinit_ov004_020c9168(void) {
    ClassRegistry_Register(&data_ov004_020cab60[3]);
    data_ov004_020cab6c = data_ov004_020ca464;
}
