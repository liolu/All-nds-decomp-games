void ClassRegistry_Register(void *o);
extern char data_ov004_020ca654[];
extern void *data_ov004_020cabc0[3];
extern void *data_ov004_020cabcc;

#pragma define_section INIT ".init" \
                            ".init"

__declspec(INIT) void __sinit_ov004_020c92a8(void) {
    ClassRegistry_Register(&data_ov004_020cabc0[3]);
    data_ov004_020cabcc = data_ov004_020ca654;
}
