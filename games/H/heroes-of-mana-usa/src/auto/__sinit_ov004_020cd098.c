void ClassRegistry_Register(void *o);
extern char data_ov004_020ce59c[];
extern void *data_ov004_020cf950[3];
extern void *data_ov004_020cf95c;

#pragma define_section INIT ".init" \
                            ".init"

__declspec(INIT) void __sinit_ov004_020cd098(void) {
    ClassRegistry_Register(&data_ov004_020cf950[3]);
    data_ov004_020cf95c = data_ov004_020ce59c;
}
