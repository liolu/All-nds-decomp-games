void ClassRegistry_Register(void *o);
extern char data_ov004_020ce40c[];
extern void *data_ov004_020cf930[3];
extern void *data_ov004_020cf93c;

#pragma define_section INIT ".init" \
                            ".init"

__declspec(INIT) void __sinit_ov004_020cd048(void) {
    ClassRegistry_Register(&data_ov004_020cf930[3]);
    data_ov004_020cf93c = data_ov004_020ce40c;
}
