void ClassRegistry_Register(void *o);
extern char data_ov004_020cdf30[];
extern void *data_ov004_020cf8f4[3];
extern void *data_ov004_020cf900;

#pragma define_section INIT ".init" \
                            ".init"

__declspec(INIT) void __sinit_ov004_020ccf80(void) {
    ClassRegistry_Register(&data_ov004_020cf8f4[3]);
    data_ov004_020cf900 = data_ov004_020cdf30;
}
