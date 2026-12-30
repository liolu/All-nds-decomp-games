void ClassRegistry_Register(void *o);
extern char data_ov004_020c9cc8[];
extern void *gBattleUnitPoolClass[3];
extern void *gBattleEffectDataClass;

#pragma define_section INIT ".init" \
                            ".init"

__declspec(INIT) void __sinit_ov004_020c8e48(void) {
    ClassRegistry_Register(&gBattleUnitPoolClass[3]);
    gBattleEffectDataClass = data_ov004_020c9cc8;
}
