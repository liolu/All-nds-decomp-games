void ClassRegistry_Register(void *o);
extern char data_ov004_020c9e10[];
extern void *data_ov004_020caa7c[3];
extern void *data_ov004_020caa88;

#pragma define_section INIT ".init" \
                            ".init"

__declspec(INIT) void __sinit_ov004_020c8e70(void) {
    ClassRegistry_Register(&data_ov004_020caa7c[3]);
    data_ov004_020caa88 = data_ov004_020c9e10;
}
