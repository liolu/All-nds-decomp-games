void ClassRegistry_Register(void *o);
extern char gBattleEffectDataClassVtable[];
extern void *gBattleUnitPoolClass[3];
extern void *gBattleEffectDataClass;

#pragma define_section INIT ".init" \
                            ".init"

__declspec(INIT) void __sinit_ov004_020cd0b8(void) {
    ClassRegistry_Register(&gBattleUnitPoolClass[3]);
    gBattleEffectDataClass = gBattleEffectDataClassVtable;
}
