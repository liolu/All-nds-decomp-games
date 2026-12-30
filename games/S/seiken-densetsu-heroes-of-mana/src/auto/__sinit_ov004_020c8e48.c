void ClassRegistry_Register(void *o);
extern char data_ov004_020c9cc8[];
extern void *data_ov004_020caa70[3];
extern void *data_ov004_020caa7c;

#pragma define_section INIT ".init" \
                            ".init"

__declspec(INIT) void __sinit_ov004_020c8e48(void) {
    ClassRegistry_Register(&data_ov004_020caa70[3]);
    data_ov004_020caa7c = data_ov004_020c9cc8;
}
