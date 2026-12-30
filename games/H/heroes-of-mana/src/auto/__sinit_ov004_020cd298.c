void ClassRegistry_Register(void *o);
extern char data_ov004_020cee88[];
extern void *data_ov004_020cfa00[3];
extern void *data_ov004_020cfa0c;

#pragma define_section INIT ".init" \
                            ".init"

__declspec(INIT) void __sinit_ov004_020cd298(void) {
    ClassRegistry_Register(&data_ov004_020cfa00[3]);
    data_ov004_020cfa0c = data_ov004_020cee88;
}
