/* compiler: 2.0/sp1p5 */
#include "m2c.h"

extern u8 UnitLogicB_Think06_WaitAdvantageThenAttack[];
extern u8 UnitLogicB_OnHit_Retaliate[];
extern u8 UnitLogicB_OnNear_EngageFavoredType[];
extern u8 UnitLogicB_OnBlocked_AttackOrReroute[];
extern u8 UnitLogicB_Skill_EnemyDefault[];
extern u8 UnitLogicB_Think01_FollowOrderAuto[];
extern u8 UnitLogicB_OnHit_OrderedUnit[];
extern u8 UnitLogicB_OnNear_OrderedUnit[];
extern u8 UnitLogicB_OnBlocked_OrderedUnit[];
extern u8 UnitLogicB_Skill_AutoSP[];
extern u8 UnitLogicB_Think07_EnemyGatherer[];
extern u8 UnitLogicB_OnHit_AttackIfInRange[];
extern u8 UnitLogicB_OnNear_AttackTargetInRange[];
extern u8 UnitLogicB_OnBlocked_TargetOrWait[];
extern u8 UnitLogicB_Skill_NormalAttack[];
extern u8 UnitLogicB_Think02_PlayerGatherer[];
extern u8 UnitLogicB_OnHit_GathererKeepOrder[];
extern u8 UnitLogicB_OnNear_GathererAttackTarget[];
extern u8 UnitLogicB_OnBlocked_GathererTarget[];
extern u8 UnitLogicB_Skill_GathererNormal[];
extern u8 UnitLogicB_Think09_EnemyShipAnchor[];
extern u8 UnitLogicB_OnHit_EnemyShipFlee[];
extern u8 UnitLogicB_OnNear_Ignore[];
extern u8 UnitLogicB_OnBlocked_Reroute[];
extern u8 UnitLogicB_Skill_None[];
extern u8 UnitLogicB_Think04_Idle[];
extern u8 UnitLogicB_OnHit_ResumeOrder[];
extern u8 UnitLogicB_OnNear_NoReaction[];
extern u8 UnitLogicB_OnBlocked_Reroute04[];
extern u8 UnitLogicB_Skill_None04[];
extern u8 UnitLogicB_Think11_BossDefendAndCast[];
extern u8 UnitLogicB_OnNear_Approach11[];
extern u8 UnitLogicB_Skill11_UseOnChar3[];
extern u8 UnitLogicB_Think12_HealerOrFighter[];
extern u8 UnitLogicB_Think13_HuntInSite[];
extern u8 UnitLogicB_Think14_WanderInRect[];
extern u8 UnitLogicB_Think15_RaidType7[];
extern u8 UnitLogicB_OnNear_Type7Only[];
extern u8 UnitLogicB_Think16_HuntCounterType[];
extern u8 UnitLogicB_OnNear_EngageCounterType[];
extern u8 UnitLogicB_Think17_HuntChar11[];
extern u8 UnitLogicB_OnNear17_Char11[];
extern u8 UnitLogicB_Think18_TargetByHpPhase[];
extern u8 UnitLogicB_OnHit_ChaseType5[];
extern u8 UnitLogicB_OnNear_Type5Only[];
extern u8 UnitLogicB_Skill_Chance20Below50Hp[];
extern u8 UnitLogicB_Think19_HuntWeakestChar[];
extern u8 UnitLogicB_Skill19_ByHp[];
extern u8 UnitLogicB_Think20_AttackInRange[];
extern u8 UnitLogicB_Think21_PhasedHunt[];
extern u8 UnitLogicB_OnNear21_ChaseChar0[];
extern u8 UnitLogicB_Think22_PhasedHunt[];
extern u8 UnitLogicB_OnNear22_ChaseChar11[];
extern u8 UnitLogicB_Skill22_Below10Hp[];
extern u8 UnitLogicB_Think23_HuntExceptType3[];
extern u8 UnitLogicB_OnHit23_IgnoreType3[];
extern u8 UnitLogicB_OnNear23_IgnoreType3[];
extern u8 UnitLogicB_Skill24_ByMissingHp[];
extern u8 UnitLogicB_Think25_HuntNonType5[];
extern u8 UnitLogicB_OnHit25_AttackInRange[];
extern u8 UnitLogicB_OnNear25_IgnoreType5[];
extern u8 UnitLogicB_OnBlocked25_IgnoreType5[];
extern u8 UnitLogicB_Think26_HuntWhenHurt[];
extern u8 UnitLogicB_OnHit_ChaseIfOver80[];
extern u8 UnitLogicB_OnNear_AlwaysChase[];
extern u8 UnitLogicB_Skill26_Chance90[];

u32 gFreeBattleLogicSkillTable[136] = {0x00000000,
                                       (u32) &UnitLogicB_Think01_FollowOrderAuto,
                                       (u32) &UnitLogicB_OnHit_OrderedUnit,
                                       (u32) &UnitLogicB_OnNear_OrderedUnit,
                                       (u32) &UnitLogicB_OnBlocked_OrderedUnit,
                                       (u32) &UnitLogicB_Skill_AutoSP,
                                       (u32) &UnitLogicB_Think02_PlayerGatherer,
                                       (u32) &UnitLogicB_OnHit_GathererKeepOrder,
                                       (u32) &UnitLogicB_OnNear_GathererAttackTarget,
                                       (u32) &UnitLogicB_OnBlocked_GathererTarget,
                                       (u32) &UnitLogicB_Skill_GathererNormal,
                                       (u32) &UnitLogicB_Think01_FollowOrderAuto,
                                       (u32) &UnitLogicB_OnHit_OrderedUnit,
                                       (u32) &UnitLogicB_OnNear_OrderedUnit,
                                       (u32) &UnitLogicB_OnBlocked_OrderedUnit,
                                       (u32) &UnitLogicB_Skill_AutoSP,
                                       (u32) &UnitLogicB_Think04_Idle,
                                       (u32) &UnitLogicB_OnHit_ResumeOrder,
                                       (u32) &UnitLogicB_OnNear_NoReaction,
                                       (u32) &UnitLogicB_OnBlocked_Reroute04,
                                       (u32) &UnitLogicB_Skill_None04,
                                       0x00000000,
                                       0x00000000,
                                       0x00000000,
                                       0x00000000,
                                       0x00000000,
                                       (u32) &UnitLogicB_Think06_WaitAdvantageThenAttack,
                                       (u32) &UnitLogicB_OnHit_Retaliate,
                                       (u32) &UnitLogicB_OnNear_EngageFavoredType,
                                       (u32) &UnitLogicB_OnBlocked_AttackOrReroute,
                                       (u32) &UnitLogicB_Skill_EnemyDefault,
                                       (u32) &UnitLogicB_Think07_EnemyGatherer,
                                       (u32) &UnitLogicB_OnHit_AttackIfInRange,
                                       (u32) &UnitLogicB_OnNear_AttackTargetInRange,
                                       (u32) &UnitLogicB_OnBlocked_TargetOrWait,
                                       (u32) &UnitLogicB_Skill_NormalAttack,
                                       (u32) &UnitLogicB_Think06_WaitAdvantageThenAttack,
                                       (u32) &UnitLogicB_OnHit_Retaliate,
                                       (u32) &UnitLogicB_OnNear_EngageFavoredType,
                                       (u32) &UnitLogicB_OnBlocked_AttackOrReroute,
                                       (u32) &UnitLogicB_Skill_EnemyDefault,
                                       (u32) &UnitLogicB_Think09_EnemyShipAnchor,
                                       (u32) &UnitLogicB_OnHit_EnemyShipFlee,
                                       (u32) &UnitLogicB_OnNear_Ignore,
                                       (u32) &UnitLogicB_OnBlocked_Reroute,
                                       (u32) &UnitLogicB_Skill_None,
                                       0x00000000,
                                       0x00000000,
                                       0x00000000,
                                       0x00000000,
                                       0x00000000,
                                       (u32) &UnitLogicB_Think11_BossDefendAndCast,
                                       (u32) &UnitLogicB_OnHit_Retaliate,
                                       (u32) &UnitLogicB_OnNear_Approach11,
                                       (u32) &UnitLogicB_OnBlocked_AttackOrReroute,
                                       (u32) &UnitLogicB_Skill11_UseOnChar3,
                                       (u32) &UnitLogicB_Think12_HealerOrFighter,
                                       (u32) &UnitLogicB_OnHit_Retaliate,
                                       (u32) &UnitLogicB_OnNear_EngageFavoredType,
                                       (u32) &UnitLogicB_OnBlocked_AttackOrReroute,
                                       (u32) &UnitLogicB_Skill_EnemyDefault,
                                       (u32) &UnitLogicB_Think13_HuntInSite,
                                       (u32) &UnitLogicB_OnHit_Retaliate,
                                       (u32) &UnitLogicB_OnNear_EngageFavoredType,
                                       (u32) &UnitLogicB_OnBlocked_AttackOrReroute,
                                       (u32) &UnitLogicB_Skill_EnemyDefault,
                                       (u32) &UnitLogicB_Think14_WanderInRect,
                                       (u32) &UnitLogicB_OnHit_Retaliate,
                                       (u32) &UnitLogicB_OnNear_EngageFavoredType,
                                       (u32) &UnitLogicB_OnBlocked_AttackOrReroute,
                                       (u32) &UnitLogicB_Skill_EnemyDefault,
                                       (u32) &UnitLogicB_Think15_RaidType7,
                                       (u32) &UnitLogicB_OnHit_Retaliate,
                                       (u32) &UnitLogicB_OnNear_Type7Only,
                                       (u32) &UnitLogicB_OnBlocked_AttackOrReroute,
                                       (u32) &UnitLogicB_Skill_EnemyDefault,
                                       (u32) &UnitLogicB_Think16_HuntCounterType,
                                       (u32) &UnitLogicB_OnHit_Retaliate,
                                       (u32) &UnitLogicB_OnNear_EngageCounterType,
                                       (u32) &UnitLogicB_OnBlocked_AttackOrReroute,
                                       (u32) &UnitLogicB_Skill_EnemyDefault,
                                       (u32) &UnitLogicB_Think17_HuntChar11,
                                       (u32) &UnitLogicB_OnHit_Retaliate,
                                       (u32) &UnitLogicB_OnNear17_Char11,
                                       (u32) &UnitLogicB_OnBlocked_AttackOrReroute,
                                       (u32) &UnitLogicB_Skill_EnemyDefault,
                                       (u32) &UnitLogicB_Think18_TargetByHpPhase,
                                       (u32) &UnitLogicB_OnHit_ChaseType5,
                                       (u32) &UnitLogicB_OnNear_Type5Only,
                                       (u32) &UnitLogicB_OnBlocked_AttackOrReroute,
                                       (u32) &UnitLogicB_Skill_Chance20Below50Hp,
                                       (u32) &UnitLogicB_Think19_HuntWeakestChar,
                                       (u32) &UnitLogicB_OnHit_ChaseType5,
                                       (u32) &UnitLogicB_OnNear_Type5Only,
                                       (u32) &UnitLogicB_OnBlocked_AttackOrReroute,
                                       (u32) &UnitLogicB_Skill19_ByHp,
                                       (u32) &UnitLogicB_Think20_AttackInRange,
                                       0x00000000,
                                       (u32) &UnitLogicB_OnNear_Ignore,
                                       0x00000000,
                                       (u32) &UnitLogicB_Skill_NormalAttack,
                                       (u32) &UnitLogicB_Think21_PhasedHunt,
                                       (u32) &UnitLogicB_OnHit_ChaseType5,
                                       (u32) &UnitLogicB_OnNear21_ChaseChar0,
                                       (u32) &UnitLogicB_OnBlocked_AttackOrReroute,
                                       (u32) &UnitLogicB_Skill_NormalAttack,
                                       (u32) &UnitLogicB_Think22_PhasedHunt,
                                       (u32) &UnitLogicB_OnHit_ChaseType5,
                                       (u32) &UnitLogicB_OnNear22_ChaseChar11,
                                       (u32) &UnitLogicB_OnBlocked_AttackOrReroute,
                                       (u32) &UnitLogicB_Skill22_Below10Hp,
                                       (u32) &UnitLogicB_Think23_HuntExceptType3,
                                       (u32) &UnitLogicB_OnHit23_IgnoreType3,
                                       (u32) &UnitLogicB_OnNear23_IgnoreType3,
                                       (u32) &UnitLogicB_OnBlocked_AttackOrReroute,
                                       (u32) &UnitLogicB_Skill_Chance20Below50Hp,
                                       (u32) &UnitLogicB_Think01_FollowOrderAuto,
                                       (u32) &UnitLogicB_OnHit_OrderedUnit,
                                       (u32) &UnitLogicB_OnNear_OrderedUnit,
                                       (u32) &UnitLogicB_OnBlocked_OrderedUnit,
                                       (u32) &UnitLogicB_Skill24_ByMissingHp,
                                       (u32) &UnitLogicB_Think25_HuntNonType5,
                                       (u32) &UnitLogicB_OnHit25_AttackInRange,
                                       (u32) &UnitLogicB_OnNear25_IgnoreType5,
                                       (u32) &UnitLogicB_OnBlocked25_IgnoreType5,
                                       (u32) &UnitLogicB_Skill_EnemyDefault,
                                       (u32) &UnitLogicB_Think26_HuntWhenHurt,
                                       (u32) &UnitLogicB_OnHit_ChaseIfOver80,
                                       (u32) &UnitLogicB_OnNear_AlwaysChase,
                                       (u32) &UnitLogicB_OnBlocked_AttackOrReroute,
                                       (u32) &UnitLogicB_Skill26_Chance90,
                                       (u32) &UnitLogicB_Think15_RaidType7,
                                       (u32) &UnitLogicB_OnHit_Retaliate,
                                       (u32) &UnitLogicB_OnNear_Type7Only,
                                       (u32) &UnitLogicB_OnBlocked_AttackOrReroute,
                                       (u32) &UnitLogicB_Skill_Chance20Below50Hp};
