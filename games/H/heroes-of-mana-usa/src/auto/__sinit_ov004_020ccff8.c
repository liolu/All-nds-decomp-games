void ClassRegistry_Register(void *o);
extern char data_ov004_020ce1ec[];
extern void *data_ov004_020cf918[3];
extern void *data_ov004_020cf924;

#pragma define_section INIT ".init" \
                            ".init"

__declspec(INIT) void __sinit_ov004_020ccff8(void) {
    ClassRegistry_Register(&data_ov004_020cf918[3]);
    data_ov004_020cf924 = data_ov004_020ce1ec;
}
