void ClassRegistry_Register(void *o);
extern char data_ov004_020cf234[];
extern void *data_ov004_020cfa6c[3];
extern void *data_ov004_020cfa78;

#pragma define_section INIT ".init" \
                            ".init"

__declspec(INIT) void __sinit_ov004_020cd400(void) {
    ClassRegistry_Register(&data_ov004_020cfa6c[3]);
    data_ov004_020cfa78 = data_ov004_020cf234;
}
