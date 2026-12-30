void ClassRegistry_Register(void *o);
extern char data_ov004_020cf498[];
extern void *data_ov004_020cfa94[3];
extern void *data_ov004_020cfaa0;

#pragma define_section INIT ".init" \
                            ".init"

__declspec(INIT) void __sinit_ov004_020cd4d0(void) {
    ClassRegistry_Register(&data_ov004_020cfa94[3]);
    data_ov004_020cfaa0 = data_ov004_020cf498;
}
