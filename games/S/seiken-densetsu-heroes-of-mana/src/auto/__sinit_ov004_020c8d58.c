void ClassRegistry_Register(void *o);
extern char data_ov004_020c9984[];
extern void *data_ov004_020caa20[3];
extern void *data_ov004_020caa2c;

#pragma define_section INIT ".init" \
                            ".init"

__declspec(INIT) void __sinit_ov004_020c8d58(void) {
    ClassRegistry_Register(&data_ov004_020caa20[3]);
    data_ov004_020caa2c = data_ov004_020c9984;
}
