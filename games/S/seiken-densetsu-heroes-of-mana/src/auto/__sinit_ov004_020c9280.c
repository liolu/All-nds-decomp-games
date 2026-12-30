void ClassRegistry_Register(void *o);
extern char data_ov004_020ca60c[];
extern void *data_ov004_020cabb4[3];
extern void *data_ov004_020cabc0;

#pragma define_section INIT ".init" \
                            ".init"

__declspec(INIT) void __sinit_ov004_020c9280(void) {
    ClassRegistry_Register(&data_ov004_020cabb4[3]);
    data_ov004_020cabc0 = data_ov004_020ca60c;
}
