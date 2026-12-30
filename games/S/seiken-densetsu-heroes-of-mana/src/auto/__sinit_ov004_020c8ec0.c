void ClassRegistry_Register(void *o);
extern char data_ov004_020c9f58[];
extern void *data_ov004_020caa94[3];
extern void *data_ov004_020caaa0;

#pragma define_section INIT ".init" \
                            ".init"

__declspec(INIT) void __sinit_ov004_020c8ec0(void) {
    ClassRegistry_Register(&data_ov004_020caa94[3]);
    data_ov004_020caaa0 = data_ov004_020c9f58;
}
