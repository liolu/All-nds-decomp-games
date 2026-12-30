void ClassRegistry_Register(void *o);
extern char data_ov004_020ceca0[];
extern void *data_ov004_020cf998[3];
extern void *data_ov004_020cf9a4;

#pragma define_section INIT ".init" \
                            ".init"

__declspec(INIT) void __sinit_ov004_020cd188(void) {
    ClassRegistry_Register(&data_ov004_020cf998[3]);
    data_ov004_020cf9a4 = data_ov004_020ceca0;
}
