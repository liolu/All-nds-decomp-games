void ClassRegistry_Register(void *o);
extern char data_ov004_020ca55c[];
extern void *data_ov004_020cab90[3];
extern void *data_ov004_020cab9c;

#pragma define_section INIT ".init" \
                            ".init"

__declspec(INIT) void __sinit_ov004_020c9208(void) {
    ClassRegistry_Register(&data_ov004_020cab90[3]);
    data_ov004_020cab9c = data_ov004_020ca55c;
}
