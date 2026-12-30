void ClassRegistry_Register(void *o);
extern char data_ov004_020cdfec[];
extern void *data_ov004_020cf900[3];
extern void *data_ov004_020cf90c;

#pragma define_section INIT ".init" \
                            ".init"

__declspec(INIT) void __sinit_ov004_020ccfa8(void) {
    ClassRegistry_Register(&data_ov004_020cf900[3]);
    data_ov004_020cf90c = data_ov004_020cdfec;
}
