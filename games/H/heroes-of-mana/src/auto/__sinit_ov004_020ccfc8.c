void ClassRegistry_Register(void *o);
extern char data_ov004_020ce00c[];
extern void *data_ov004_020cf920[3];
extern void *data_ov004_020cf92c;

#pragma define_section INIT ".init" \
                            ".init"

__declspec(INIT) void __sinit_ov004_020ccfc8(void) {
    ClassRegistry_Register(&data_ov004_020cf920[3]);
    data_ov004_020cf92c = data_ov004_020ce00c;
}
