void ClassRegistry_Register(void *o);
extern char data_ov004_020c9f04[];
extern void *data_ov004_020caa88[3];
extern void *data_ov004_020caa94;

#pragma define_section INIT ".init" \
                            ".init"

__declspec(INIT) void __sinit_ov004_020c8e98(void) {
    ClassRegistry_Register(&data_ov004_020caa88[3]);
    data_ov004_020caa94 = data_ov004_020c9f04;
}
