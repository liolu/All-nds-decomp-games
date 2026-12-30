/* compiler: 2.0/sp1p5 */
#include "m2c.h"

extern u8 UnitLogic_Think06_WaitAdvantageThenAttack[];
extern u8 UnitLogic_OnHit_Retaliate[];
extern u8 UnitLogic_OnNear_EngageFavoredType[];
extern u8 UnitLogic_OnBlocked_AttackOrReroute[];
extern u8 UnitLogic_Skill_EnemyDefault[];
extern u8 UnitLogic_Think01_FollowOrderAuto[];
extern u8 UnitLogic_OnHit_OrderedUnit[];
extern u8 UnitLogic_OnNear_OrderedUnit[];
extern u8 UnitLogic_OnBlocked_OrderedUnit[];
extern u8 UnitLogic_Skill_AutoSP[];
extern u8 UnitLogic_Think07_EnemyGatherer[];
extern u8 UnitLogic_OnHit_AttackIfInRange[];
extern u8 UnitLogic_OnNear_AttackTargetInRange[];
extern u8 UnitLogic_OnBlocked_TargetOrWait[];
extern u8 UnitLogic_Skill_NormalAttack[];
extern u8 UnitLogic_Think02_PlayerGatherer[];
extern u8 UnitLogic_OnHit_GathererKeepOrder[];
extern u8 UnitLogic_OnNear_GathererAttackTarget[];
extern u8 UnitLogic_OnBlocked_GathererTarget[];
extern u8 UnitLogic_Skill_GathererNormal[];
extern u8 UnitLogic_Think09_EnemyShipAnchor[];
extern u8 UnitLogic_OnHit_EnemyShipFlee[];
extern u8 UnitLogic_OnNear_Ignore[];
extern u8 UnitLogic_OnBlocked_Reroute[];
extern u8 UnitLogic_Skill_None[];
extern u8 UnitLogic_Think04_Idle[];
extern u8 UnitLogic_OnHit_ResumeOrder[];
extern u8 UnitLogic_OnNear_NoReaction[];
extern u8 UnitLogic_OnBlocked_Reroute04[];
extern u8 UnitLogic_Skill_None04[];
extern u8 UnitLogic_Think11_BossDefendAndCast[];
extern u8 UnitLogic_OnNear_Approach11[];
extern u8 UnitLogic_Skill11_UseOnChar3[];
extern u8 UnitLogic_Think12_HealerOrFighter[];
extern u8 UnitLogic_Think13_HuntInSite[];
extern u8 UnitLogic_Think14_WanderInRect[];
extern u8 UnitLogic_Think15_RaidType7[];
extern u8 UnitLogic_OnNear_Type7Only[];
extern u8 UnitLogic_Think16_HuntCounterType[];
extern u8 UnitLogic_OnNear_EngageCounterType[];
extern u8 UnitLogic_Think17_RoamOrReturn[];
extern u8 UnitLogic_OnHit17_Relocate[];
extern u8 UnitLogic_Think18_ShipAnchor[];
extern u8 UnitLogic_Think19_AttackChar6[];
extern u8 UnitLogic_OnHit_RetaliateWithin5[];
extern u8 UnitLogic_OnNear_ChaseWithin5[];
extern u8 UnitLogic_Think20_DefendWeakestPost[];
extern u8 UnitLogic_OnHit_AttackInRange20[];
extern u8 UnitLogic_Think21_GuardPointRetreat40[];
extern u8 UnitLogic_OnHit_ChaseIfHealthy[];
extern u8 UnitLogic_Think22_GuardPointRetreat40[];
extern u8 UnitLogic_OnHit_ChaseIfHealthyB[];
extern u8 UnitLogic_OnNear_ChaseIfOver80[];
extern u8 UnitLogic_Think23_GuardPoint[];
extern u8 UnitLogic_Think24_DefendChar30[];
extern u8 UnitLogic_Think25_DefendChar30[];
extern u8 UnitLogic_Think27_WaitObjectivesDown[];
extern u8 UnitLogic_OnHit_ApproachChance[];
extern u8 UnitLogic_OnNear27_Objectives[];
extern u8 UnitLogic_Think26_ProtectChar32[];
extern u8 UnitLogic_Think28_HelpWhenHurt[];
extern u8 UnitLogic_OnHit_ApproachIfOver80[];
extern u8 UnitLogic_OnNear28_Char14WhenHurt[];
extern u8 UnitLogic_Think29_AttackWhenChar33Weak[];
extern u8 UnitLogic_Think30_HealThenChar14[];
extern u8 UnitLogic_Think31_RetreatAt30[];
extern u8 UnitLogic_OnNear_ChaseIfOver30[];
extern u8 UnitLogic_Think32_HuntChar7[];
extern u8 UnitLogic_Think33_StrikeWhenPostsDown[];
extern u8 UnitLogic_OnNear33_Char25[];
extern u8 UnitLogic_Think34_ShipAnchorOrExit[];
extern u8 UnitLogic_OnHit_ShipMoveAnchor[];
extern u8 UnitLogic_Think35_GuardChar14[];
extern u8 UnitLogic_Think36_HuntChar2Then5[];
extern u8 UnitLogic_OnNear_Char5Only[];
extern u8 UnitLogic_Think37_EscortChar33[];
extern u8 UnitLogic_Think38_RetreatGuard7[];
extern u8 UnitLogic_Skill38_Chance10[];
extern u8 UnitLogic_Think39_GuardPointRetreat50[];
extern u8 UnitLogic_OnHit_ChaseNearPost[];
extern u8 UnitLogic_Think40_HuntChar1[];
extern u8 UnitLogic_OnNear_AlwaysChase[];
extern u8 UnitLogic_Skill40_Chance30Or60[];
extern u8 UnitLogic_Think41_RetreatGuard7Then5[];
extern u8 UnitLogic_Skill41_Chance20[];
extern u8 UnitLogic_Think42_GuardPointRetreat50[];
extern u8 UnitLogic_Think43_StrikeWhenPostsDown[];
extern u8 UnitLogic_OnNear43_PostsDown[];
extern u8 UnitLogic_Skill43_Chance10Or20[];
extern u8 UnitLogic_Think44_ShadowChar14[];
extern u8 UnitLogic_Think45_ShipAnchor[];
extern u8 UnitLogic_Think46_StrikeWhenPostsDown[];
extern u8 UnitLogic_Think47_BossRetreatHunt7[];
extern u8 UnitLogic_Skill47_Chance30[];
extern u8 UnitLogic_Think48_HealerPriority[];
extern u8 UnitLogic_Skill48_HealIfAllyHurt[];
extern u8 UnitLogic_Think49_ShipAnchor[];
extern u8 UnitLogic_Think50_HuntChar10[];
extern u8 UnitLogic_Skill50_Chance20Or40[];
extern u8 UnitLogic_Think51_HuntChar10[];
extern u8 UnitLogic_Think52_Char1WhenHurt[];
extern u8 UnitLogic_Skill52_Chance20Or40[];
extern u8 UnitLogic_Think53_ShipAnchor[];
extern u8 UnitLogic_Think54_RetreatGuard[];
extern u8 UnitLogic_Skill54_Chance40[];
extern u8 UnitLogic_Think55_HealerGuard[];
extern u8 UnitLogic_Skill55_HealAllyInRange[];
extern u8 UnitLogic_Think56_RetreatGuard7[];
extern u8 UnitLogic_Skill56_Chance50[];
extern u8 UnitLogic_Think57_HealThenChar26[];
extern u8 UnitLogic_Think58_ShipAnchor[];
extern u8 UnitLogic_Think59_HuntByUnitType[];
extern u8 UnitLogic_OnNear59_NotChar24[];
extern u8 UnitLogic_OnBlocked59_NotChar24[];
extern u8 UnitLogic_Think60_BossHuntChain[];
extern u8 UnitLogic_Skill60_Chance80[];
extern u8 UnitLogic_Think61_HuntChar2Or13[];
extern u8 UnitLogic_Skill61_Chance30Or60[];
extern u8 UnitLogic_Think62_NearOrChar6[];
extern u8 UnitLogic_Skill62_Chance50[];
extern u8 UnitLogic_Think63_Char0WhenHurt[];
extern u8 UnitLogic_OnNear63_ChaseChar0[];
extern u8 UnitLogic_Skill_Chance50Or80[];
extern u8 UnitLogic_Think64_Char11WhenHurt[];
extern u8 UnitLogic_Skill64_Chance40[];
extern u8 UnitLogic_Think65_BossRetreatHunt[];
extern u8 UnitLogic_Skill65_Chance60[];
extern u8 UnitLogic_Think66_HuntByBaseNo[];
extern u8 UnitLogic_Think67_ShipAnchorConditional[];
extern u8 UnitLogic_Think68_AttackChar10OrType7[];
extern u8 UnitLogic_Skill68_Chance40Or80[];
extern u8 UnitLogic_Think69_HuntChar1OrType7[];
extern u8 UnitLogic_Skill69_Chance80Or90[];
extern u8 UnitLogic_Think70_ShipAnchor[];
extern u8 UnitLogic_Think71_HuntWhenHurt[];
extern u8 UnitLogic_Skill_Chance50Or80_71[];
extern u8 UnitLogic_Think72_HuntType7OrChar12[];
extern u8 UnitLogic_OnNear72_Type7OrChar12[];
extern u8 UnitLogic_Think73_GuardUntilHurt[];
extern u8 UnitLogic_OnNear_Char0Within5[];
extern u8 UnitLogic_Think74_ShipAnchor[];
extern u8 UnitLogic_OnHit74_ShipReanchor[];
extern u8 UnitLogic_Think75_ShipAnchorOrExit[];
extern u8 UnitLogic_Think76_RetreatHuntChar0[];
extern u8 UnitLogic_OnHit76_BossSkillCounter[];
extern u8 UnitLogic_OnNear_ChaseChar0IfOver40[];
extern u8 UnitLogic_Think77_ProtectChars44And22[];
extern u8 UnitLogic_OnHit_CounterSkill131[];
extern u8 UnitLogic_Skill77_HealPriority[];
extern u8 UnitLogic_Think78_EscalateByHp[];
extern u8 UnitLogic_OnNear_Char1Only[];
extern u8 UnitLogic_Skill78_Chance80Or90[];
extern u8 UnitLogic_Think79_RetreatGuard[];
extern u8 UnitLogic_OnHit79_BossSkillCounter[];
extern u8 UnitLogic_Skill79_ByHpThresholds[];
extern u8 UnitLogic_Think80_ProtectChars44And22[];
extern u8 UnitLogic_Think81_EscalateByHp[];
extern u8 UnitLogic_Skill81_Chance30Or60[];
extern u8 UnitLogic_Think82_NemesisByBaseNo[];
extern u8 UnitLogic_Think83_RetreatHuntChar0[];
extern u8 UnitLogic_OnHit83_BossSkillCounter[];
extern u8 UnitLogic_Skill83_ByHpThresholds[];
extern u8 UnitLogic_Think84_AttackInRange[];
extern u8 UnitLogic_Think85_PhasedBoss[];
extern u8 UnitLogic_OnHit85_PhaseSkill[];
extern u8 UnitLogic_OnNear85_ChaseChar11[];
extern u8 UnitLogic_Skill_HalfChanceBelow5Hp[];
extern u8 UnitLogic_Think86_AttackInRange[];
extern u8 UnitLogic_OnHit86_AttackInRange[];
extern u8 UnitLogic_Think87_SlowAttack[];
extern u8 UnitLogic_OnHit87_CastSkill134[];
extern u8 UnitLogic_Think88_ProtectCharF00[];
extern u8 UnitLogic_Think89_AttackNonType7[];

u32 data_ov107_020e0e00[448] = {0x00000000,
                                (u32) &UnitLogic_Think01_FollowOrderAuto,
                                (u32) &UnitLogic_OnHit_OrderedUnit,
                                (u32) &UnitLogic_OnNear_OrderedUnit,
                                (u32) &UnitLogic_OnBlocked_OrderedUnit,
                                (u32) &UnitLogic_Skill_AutoSP,
                                (u32) &UnitLogic_Think02_PlayerGatherer,
                                (u32) &UnitLogic_OnHit_GathererKeepOrder,
                                (u32) &UnitLogic_OnNear_GathererAttackTarget,
                                (u32) &UnitLogic_OnBlocked_GathererTarget,
                                (u32) &UnitLogic_Skill_GathererNormal,
                                (u32) &UnitLogic_Think01_FollowOrderAuto,
                                (u32) &UnitLogic_OnHit_OrderedUnit,
                                (u32) &UnitLogic_OnNear_OrderedUnit,
                                (u32) &UnitLogic_OnBlocked_OrderedUnit,
                                (u32) &UnitLogic_Skill_AutoSP,
                                (u32) &UnitLogic_Think04_Idle,
                                (u32) &UnitLogic_OnHit_ResumeOrder,
                                (u32) &UnitLogic_OnNear_NoReaction,
                                (u32) &UnitLogic_OnBlocked_Reroute04,
                                (u32) &UnitLogic_Skill_None04,
                                0x00000000,
                                0x00000000,
                                0x00000000,
                                0x00000000,
                                0x00000000,
                                (u32) &UnitLogic_Think06_WaitAdvantageThenAttack,
                                (u32) &UnitLogic_OnHit_Retaliate,
                                (u32) &UnitLogic_OnNear_EngageFavoredType,
                                (u32) &UnitLogic_OnBlocked_AttackOrReroute,
                                (u32) &UnitLogic_Skill_EnemyDefault,
                                (u32) &UnitLogic_Think07_EnemyGatherer,
                                (u32) &UnitLogic_OnHit_AttackIfInRange,
                                (u32) &UnitLogic_OnNear_AttackTargetInRange,
                                (u32) &UnitLogic_OnBlocked_TargetOrWait,
                                (u32) &UnitLogic_Skill_NormalAttack,
                                (u32) &UnitLogic_Think06_WaitAdvantageThenAttack,
                                (u32) &UnitLogic_OnHit_Retaliate,
                                (u32) &UnitLogic_OnNear_EngageFavoredType,
                                (u32) &UnitLogic_OnBlocked_AttackOrReroute,
                                (u32) &UnitLogic_Skill_EnemyDefault,
                                (u32) &UnitLogic_Think09_EnemyShipAnchor,
                                (u32) &UnitLogic_OnHit_EnemyShipFlee,
                                (u32) &UnitLogic_OnNear_Ignore,
                                (u32) &UnitLogic_OnBlocked_Reroute,
                                (u32) &UnitLogic_Skill_None,
                                0x00000000,
                                0x00000000,
                                0x00000000,
                                0x00000000,
                                0x00000000,
                                (u32) &UnitLogic_Think11_BossDefendAndCast,
                                0x00000000,
                                (u32) &UnitLogic_OnNear_Approach11,
                                (u32) &UnitLogic_OnBlocked_AttackOrReroute,
                                (u32) &UnitLogic_Skill11_UseOnChar3,
                                (u32) &UnitLogic_Think12_HealerOrFighter,
                                (u32) &UnitLogic_OnHit_Retaliate,
                                (u32) &UnitLogic_OnNear_EngageFavoredType,
                                (u32) &UnitLogic_OnBlocked_AttackOrReroute,
                                (u32) &UnitLogic_Skill_EnemyDefault,
                                (u32) &UnitLogic_Think13_HuntInSite,
                                (u32) &UnitLogic_OnHit_Retaliate,
                                (u32) &UnitLogic_OnNear_EngageFavoredType,
                                (u32) &UnitLogic_OnBlocked_AttackOrReroute,
                                (u32) &UnitLogic_Skill_EnemyDefault,
                                (u32) &UnitLogic_Think14_WanderInRect,
                                (u32) &UnitLogic_OnHit_Retaliate,
                                (u32) &UnitLogic_OnNear_EngageFavoredType,
                                (u32) &UnitLogic_OnBlocked_AttackOrReroute,
                                (u32) &UnitLogic_Skill_EnemyDefault,
                                (u32) &UnitLogic_Think15_RaidType7,
                                (u32) &UnitLogic_OnHit_Retaliate,
                                (u32) &UnitLogic_OnNear_Type7Only,
                                (u32) &UnitLogic_OnBlocked_AttackOrReroute,
                                (u32) &UnitLogic_Skill_EnemyDefault,
                                (u32) &UnitLogic_Think16_HuntCounterType,
                                (u32) &UnitLogic_OnHit_Retaliate,
                                (u32) &UnitLogic_OnNear_EngageCounterType,
                                (u32) &UnitLogic_OnBlocked_AttackOrReroute,
                                (u32) &UnitLogic_Skill_EnemyDefault,
                                (u32) &UnitLogic_Think17_RoamOrReturn,
                                (u32) &UnitLogic_OnHit17_Relocate,
                                (u32) &UnitLogic_OnNear_Ignore,
                                (u32) &UnitLogic_OnBlocked_Reroute,
                                (u32) &UnitLogic_Skill_None,
                                (u32) &UnitLogic_Think18_ShipAnchor,
                                (u32) &UnitLogic_OnHit_EnemyShipFlee,
                                (u32) &UnitLogic_OnNear_Ignore,
                                (u32) &UnitLogic_OnBlocked_Reroute,
                                (u32) &UnitLogic_Skill_None,
                                (u32) &UnitLogic_Think19_AttackChar6,
                                (u32) &UnitLogic_OnHit_RetaliateWithin5,
                                (u32) &UnitLogic_OnNear_ChaseWithin5,
                                (u32) &UnitLogic_OnBlocked_AttackOrReroute,
                                (u32) &UnitLogic_Skill_EnemyDefault,
                                (u32) &UnitLogic_Think20_DefendWeakestPost,
                                (u32) &UnitLogic_OnHit_AttackInRange20,
                                (u32) &UnitLogic_OnNear_ChaseWithin5,
                                (u32) &UnitLogic_OnBlocked_AttackOrReroute,
                                (u32) &UnitLogic_Skill_NormalAttack,
                                (u32) &UnitLogic_Think21_GuardPointRetreat40,
                                (u32) &UnitLogic_OnHit_ChaseIfHealthy,
                                (u32) &UnitLogic_OnNear_ChaseIfOver80,
                                (u32) &UnitLogic_OnBlocked_AttackOrReroute,
                                (u32) &UnitLogic_Skill_NormalAttack,
                                (u32) &UnitLogic_Think22_GuardPointRetreat40,
                                (u32) &UnitLogic_OnHit_ChaseIfHealthyB,
                                (u32) &UnitLogic_OnNear_ChaseIfOver80,
                                (u32) &UnitLogic_OnBlocked_AttackOrReroute,
                                (u32) &UnitLogic_Skill_NormalAttack,
                                (u32) &UnitLogic_Think23_GuardPoint,
                                (u32) &UnitLogic_OnHit_RetaliateWithin5,
                                (u32) &UnitLogic_OnNear_ChaseWithin5,
                                (u32) &UnitLogic_OnBlocked_AttackOrReroute,
                                (u32) &UnitLogic_Skill_EnemyDefault,
                                (u32) &UnitLogic_Think24_DefendChar30,
                                (u32) &UnitLogic_OnHit_ChaseIfHealthy,
                                (u32) &UnitLogic_OnNear_ChaseWithin5,
                                (u32) &UnitLogic_OnBlocked_AttackOrReroute,
                                (u32) &UnitLogic_Skill_NormalAttack,
                                (u32) &UnitLogic_Think25_DefendChar30,
                                (u32) &UnitLogic_OnHit_ChaseIfHealthy,
                                (u32) &UnitLogic_OnNear_ChaseWithin5,
                                (u32) &UnitLogic_OnBlocked_AttackOrReroute,
                                (u32) &UnitLogic_Skill_EnemyDefault,
                                (u32) &UnitLogic_Think26_ProtectChar32,
                                (u32) &UnitLogic_OnHit_RetaliateWithin5,
                                (u32) &UnitLogic_OnNear_ChaseWithin5,
                                (u32) &UnitLogic_OnBlocked_AttackOrReroute,
                                (u32) &UnitLogic_Skill_EnemyDefault,
                                (u32) &UnitLogic_Think27_WaitObjectivesDown,
                                (u32) &UnitLogic_OnHit_ApproachChance,
                                (u32) &UnitLogic_OnNear27_Objectives,
                                (u32) &UnitLogic_OnBlocked_AttackOrReroute,
                                (u32) &UnitLogic_Skill_NormalAttack,
                                (u32) &UnitLogic_Think28_HelpWhenHurt,
                                (u32) &UnitLogic_OnHit_ApproachIfOver80,
                                (u32) &UnitLogic_OnNear28_Char14WhenHurt,
                                (u32) &UnitLogic_OnBlocked_AttackOrReroute,
                                (u32) &UnitLogic_Skill_NormalAttack,
                                (u32) &UnitLogic_Think29_AttackWhenChar33Weak,
                                (u32) &UnitLogic_OnHit_Retaliate,
                                (u32) &UnitLogic_OnNear_EngageFavoredType,
                                (u32) &UnitLogic_OnBlocked_AttackOrReroute,
                                (u32) &UnitLogic_Skill_NormalAttack,
                                (u32) &UnitLogic_Think30_HealThenChar14,
                                (u32) &UnitLogic_OnHit_RetaliateWithin5,
                                (u32) &UnitLogic_OnNear_ChaseWithin5,
                                (u32) &UnitLogic_OnBlocked_AttackOrReroute,
                                (u32) &UnitLogic_Skill_EnemyDefault,
                                (u32) &UnitLogic_Think31_RetreatAt30,
                                (u32) &UnitLogic_OnHit_ChaseIfHealthy,
                                (u32) &UnitLogic_OnNear_ChaseIfOver30,
                                (u32) &UnitLogic_OnBlocked_AttackOrReroute,
                                (u32) &UnitLogic_Skill_NormalAttack,
                                (u32) &UnitLogic_Think32_HuntChar7,
                                (u32) &UnitLogic_OnHit_ChaseIfHealthy,
                                (u32) &UnitLogic_OnNear_ChaseWithin5,
                                (u32) &UnitLogic_OnBlocked_AttackOrReroute,
                                (u32) &UnitLogic_Skill_EnemyDefault,
                                (u32) &UnitLogic_Think33_StrikeWhenPostsDown,
                                (u32) &UnitLogic_OnHit_ChaseIfHealthy,
                                (u32) &UnitLogic_OnNear33_Char25,
                                (u32) &UnitLogic_OnBlocked_AttackOrReroute,
                                (u32) &UnitLogic_Skill_NormalAttack,
                                (u32) &UnitLogic_Think34_ShipAnchorOrExit,
                                (u32) &UnitLogic_OnHit_ShipMoveAnchor,
                                (u32) &UnitLogic_OnNear_Ignore,
                                (u32) &UnitLogic_OnBlocked_Reroute,
                                (u32) &UnitLogic_Skill_None,
                                (u32) &UnitLogic_Think35_GuardChar14,
                                (u32) &UnitLogic_OnHit_ChaseIfHealthy,
                                (u32) &UnitLogic_OnNear_ChaseIfOver80,
                                (u32) &UnitLogic_OnBlocked_AttackOrReroute,
                                (u32) &UnitLogic_Skill_NormalAttack,
                                (u32) &UnitLogic_Think36_HuntChar2Then5,
                                (u32) &UnitLogic_OnHit_ChaseIfHealthy,
                                (u32) &UnitLogic_OnNear_Char5Only,
                                (u32) &UnitLogic_OnBlocked_AttackOrReroute,
                                (u32) &UnitLogic_Skill_NormalAttack,
                                (u32) &UnitLogic_Think37_EscortChar33,
                                (u32) &UnitLogic_OnHit_RetaliateWithin5,
                                (u32) &UnitLogic_OnNear_ChaseWithin5,
                                (u32) &UnitLogic_OnBlocked_AttackOrReroute,
                                (u32) &UnitLogic_Skill_EnemyDefault,
                                (u32) &UnitLogic_Think38_RetreatGuard7,
                                (u32) &UnitLogic_OnHit_ChaseIfHealthyB,
                                (u32) &UnitLogic_OnNear_ChaseIfOver80,
                                (u32) &UnitLogic_OnBlocked_AttackOrReroute,
                                (u32) &UnitLogic_Skill38_Chance10,
                                (u32) &UnitLogic_Think39_GuardPointRetreat50,
                                (u32) &UnitLogic_OnHit_ChaseNearPost,
                                (u32) &UnitLogic_OnNear_ChaseIfOver80,
                                (u32) &UnitLogic_OnBlocked_AttackOrReroute,
                                (u32) &UnitLogic_Skill_NormalAttack,
                                (u32) &UnitLogic_Think40_HuntChar1,
                                (u32) &UnitLogic_OnHit_ChaseIfHealthy,
                                (u32) &UnitLogic_OnNear_AlwaysChase,
                                (u32) &UnitLogic_OnBlocked_AttackOrReroute,
                                (u32) &UnitLogic_Skill40_Chance30Or60,
                                (u32) &UnitLogic_Think41_RetreatGuard7Then5,
                                (u32) &UnitLogic_OnHit_ChaseIfHealthy,
                                (u32) &UnitLogic_OnNear_ChaseIfOver80,
                                (u32) &UnitLogic_OnBlocked_AttackOrReroute,
                                (u32) &UnitLogic_Skill41_Chance20,
                                (u32) &UnitLogic_Think42_GuardPointRetreat50,
                                (u32) &UnitLogic_OnHit_ChaseIfHealthyB,
                                (u32) &UnitLogic_OnNear_ChaseIfOver80,
                                (u32) &UnitLogic_OnBlocked_AttackOrReroute,
                                (u32) &UnitLogic_Skill_NormalAttack,
                                (u32) &UnitLogic_Think43_StrikeWhenPostsDown,
                                (u32) &UnitLogic_OnHit_ChaseIfHealthy,
                                (u32) &UnitLogic_OnNear43_PostsDown,
                                (u32) &UnitLogic_OnBlocked_AttackOrReroute,
                                (u32) &UnitLogic_Skill43_Chance10Or20,
                                (u32) &UnitLogic_Think44_ShadowChar14,
                                (u32) &UnitLogic_OnHit_Retaliate,
                                (u32) &UnitLogic_OnNear_EngageFavoredType,
                                (u32) &UnitLogic_OnBlocked_AttackOrReroute,
                                (u32) &UnitLogic_Skill_NormalAttack,
                                (u32) &UnitLogic_Think45_ShipAnchor,
                                (u32) &UnitLogic_OnHit_EnemyShipFlee,
                                (u32) &UnitLogic_OnNear_Ignore,
                                (u32) &UnitLogic_OnBlocked_Reroute,
                                (u32) &UnitLogic_Skill_None,
                                (u32) &UnitLogic_Think46_StrikeWhenPostsDown,
                                (u32) &UnitLogic_OnHit_RetaliateWithin5,
                                (u32) &UnitLogic_OnNear_ChaseWithin5,
                                (u32) &UnitLogic_OnBlocked_AttackOrReroute,
                                (u32) &UnitLogic_Skill_EnemyDefault,
                                (u32) &UnitLogic_Think47_BossRetreatHunt7,
                                (u32) &UnitLogic_OnHit_ChaseIfHealthy,
                                (u32) &UnitLogic_OnNear_ChaseIfOver80,
                                (u32) &UnitLogic_OnBlocked_AttackOrReroute,
                                (u32) &UnitLogic_Skill47_Chance30,
                                (u32) &UnitLogic_Think48_HealerPriority,
                                (u32) &UnitLogic_OnHit_ChaseIfHealthy,
                                (u32) &UnitLogic_OnNear_AlwaysChase,
                                (u32) &UnitLogic_OnBlocked_AttackOrReroute,
                                (u32) &UnitLogic_Skill48_HealIfAllyHurt,
                                (u32) &UnitLogic_Think49_ShipAnchor,
                                (u32) &UnitLogic_OnHit_EnemyShipFlee,
                                (u32) &UnitLogic_OnNear_Ignore,
                                (u32) &UnitLogic_OnBlocked_Reroute,
                                (u32) &UnitLogic_Skill_None,
                                (u32) &UnitLogic_Think50_HuntChar10,
                                (u32) &UnitLogic_OnHit_ChaseIfHealthy,
                                (u32) &UnitLogic_OnNear_AlwaysChase,
                                (u32) &UnitLogic_OnBlocked_AttackOrReroute,
                                (u32) &UnitLogic_Skill50_Chance20Or40,
                                (u32) &UnitLogic_Think51_HuntChar10,
                                (u32) &UnitLogic_OnHit_RetaliateWithin5,
                                (u32) &UnitLogic_OnNear_ChaseWithin5,
                                (u32) &UnitLogic_OnBlocked_AttackOrReroute,
                                (u32) &UnitLogic_Skill_EnemyDefault,
                                (u32) &UnitLogic_Think52_Char1WhenHurt,
                                (u32) &UnitLogic_OnHit_ChaseIfHealthy,
                                (u32) &UnitLogic_OnNear_AlwaysChase,
                                (u32) &UnitLogic_OnBlocked_AttackOrReroute,
                                (u32) &UnitLogic_Skill52_Chance20Or40,
                                (u32) &UnitLogic_Think53_ShipAnchor,
                                (u32) &UnitLogic_OnHit_EnemyShipFlee,
                                (u32) &UnitLogic_OnNear_Ignore,
                                (u32) &UnitLogic_OnBlocked_Reroute,
                                (u32) &UnitLogic_Skill_None,
                                (u32) &UnitLogic_Think54_RetreatGuard,
                                (u32) &UnitLogic_OnHit_ChaseIfHealthy,
                                (u32) &UnitLogic_OnNear_ChaseIfOver80,
                                (u32) &UnitLogic_OnBlocked_AttackOrReroute,
                                (u32) &UnitLogic_Skill54_Chance40,
                                (u32) &UnitLogic_Think55_HealerGuard,
                                (u32) &UnitLogic_OnHit_ChaseIfHealthyB,
                                (u32) &UnitLogic_OnNear_ChaseWithin5,
                                (u32) &UnitLogic_OnBlocked_AttackOrReroute,
                                (u32) &UnitLogic_Skill55_HealAllyInRange,
                                (u32) &UnitLogic_Think56_RetreatGuard7,
                                (u32) &UnitLogic_OnHit_ChaseNearPost,
                                (u32) &UnitLogic_OnNear_ChaseIfOver80,
                                (u32) &UnitLogic_OnBlocked_AttackOrReroute,
                                (u32) &UnitLogic_Skill56_Chance50,
                                (u32) &UnitLogic_Think57_HealThenChar26,
                                (u32) &UnitLogic_OnHit_RetaliateWithin5,
                                (u32) &UnitLogic_OnNear_ChaseWithin5,
                                (u32) &UnitLogic_OnBlocked_AttackOrReroute,
                                (u32) &UnitLogic_Skill_EnemyDefault,
                                (u32) &UnitLogic_Think58_ShipAnchor,
                                (u32) &UnitLogic_OnHit_EnemyShipFlee,
                                (u32) &UnitLogic_OnNear_Ignore,
                                (u32) &UnitLogic_OnBlocked_Reroute,
                                (u32) &UnitLogic_Skill_None,
                                (u32) &UnitLogic_Think59_HuntByUnitType,
                                (u32) &UnitLogic_OnHit_Retaliate,
                                (u32) &UnitLogic_OnNear59_NotChar24,
                                (u32) &UnitLogic_OnBlocked59_NotChar24,
                                (u32) &UnitLogic_Skill_EnemyDefault,
                                (u32) &UnitLogic_Think60_BossHuntChain,
                                (u32) &UnitLogic_OnHit_ChaseIfHealthy,
                                (u32) &UnitLogic_OnNear_ChaseIfOver80,
                                (u32) &UnitLogic_OnBlocked_AttackOrReroute,
                                (u32) &UnitLogic_Skill60_Chance80,
                                (u32) &UnitLogic_Think61_HuntChar2Or13,
                                (u32) &UnitLogic_OnHit_ChaseIfHealthy,
                                (u32) &UnitLogic_OnNear59_NotChar24,
                                (u32) &UnitLogic_OnBlocked59_NotChar24,
                                (u32) &UnitLogic_Skill61_Chance30Or60,
                                (u32) &UnitLogic_Think62_NearOrChar6,
                                (u32) &UnitLogic_OnHit_ChaseIfHealthy,
                                (u32) &UnitLogic_OnNear_AlwaysChase,
                                (u32) &UnitLogic_OnBlocked_AttackOrReroute,
                                (u32) &UnitLogic_Skill62_Chance50,
                                (u32) &UnitLogic_Think63_Char0WhenHurt,
                                (u32) &UnitLogic_OnHit_ChaseIfHealthy,
                                (u32) &UnitLogic_OnNear63_ChaseChar0,
                                (u32) &UnitLogic_OnBlocked_AttackOrReroute,
                                (u32) &UnitLogic_Skill_Chance50Or80,
                                (u32) &UnitLogic_Think64_Char11WhenHurt,
                                (u32) &UnitLogic_OnHit_Retaliate,
                                (u32) &UnitLogic_OnNear_EngageFavoredType,
                                (u32) &UnitLogic_OnBlocked_AttackOrReroute,
                                (u32) &UnitLogic_Skill64_Chance40,
                                (u32) &UnitLogic_Think65_BossRetreatHunt,
                                (u32) &UnitLogic_OnHit_ChaseIfHealthy,
                                (u32) &UnitLogic_OnNear_ChaseIfOver80,
                                (u32) &UnitLogic_OnBlocked_AttackOrReroute,
                                (u32) &UnitLogic_Skill65_Chance60,
                                (u32) &UnitLogic_Think66_HuntByBaseNo,
                                (u32) &UnitLogic_OnHit_RetaliateWithin5,
                                (u32) &UnitLogic_OnNear_ChaseWithin5,
                                (u32) &UnitLogic_OnBlocked_AttackOrReroute,
                                (u32) &UnitLogic_Skill_EnemyDefault,
                                (u32) &UnitLogic_Think67_ShipAnchorConditional,
                                (u32) &UnitLogic_OnHit_ShipMoveAnchor,
                                (u32) &UnitLogic_OnNear_Ignore,
                                (u32) &UnitLogic_OnBlocked_Reroute,
                                (u32) &UnitLogic_Skill_None,
                                (u32) &UnitLogic_Think68_AttackChar10OrType7,
                                (u32) &UnitLogic_OnHit_ChaseIfHealthy,
                                (u32) &UnitLogic_OnNear_AlwaysChase,
                                (u32) &UnitLogic_OnBlocked_AttackOrReroute,
                                (u32) &UnitLogic_Skill68_Chance40Or80,
                                (u32) &UnitLogic_Think69_HuntChar1OrType7,
                                (u32) &UnitLogic_OnHit_ChaseIfHealthy,
                                (u32) &UnitLogic_OnNear_AlwaysChase,
                                (u32) &UnitLogic_OnBlocked_AttackOrReroute,
                                (u32) &UnitLogic_Skill69_Chance80Or90,
                                (u32) &UnitLogic_Think70_ShipAnchor,
                                (u32) &UnitLogic_OnHit_ShipMoveAnchor,
                                (u32) &UnitLogic_OnNear_Ignore,
                                (u32) &UnitLogic_OnBlocked_Reroute,
                                (u32) &UnitLogic_Skill_None,
                                (u32) &UnitLogic_Think71_HuntWhenHurt,
                                0x00000000,
                                (u32) &UnitLogic_OnNear_EngageFavoredType,
                                (u32) &UnitLogic_OnBlocked_AttackOrReroute,
                                (u32) &UnitLogic_Skill_Chance50Or80_71,
                                (u32) &UnitLogic_Think72_HuntType7OrChar12,
                                0x00000000,
                                (u32) &UnitLogic_OnNear72_Type7OrChar12,
                                (u32) &UnitLogic_OnBlocked_AttackOrReroute,
                                (u32) &UnitLogic_Skill_Chance50Or80_71,
                                (u32) &UnitLogic_Think73_GuardUntilHurt,
                                (u32) &UnitLogic_OnHit_ChaseIfHealthy,
                                (u32) &UnitLogic_OnNear_Char0Within5,
                                (u32) &UnitLogic_OnBlocked_AttackOrReroute,
                                (u32) &UnitLogic_Skill_Chance50Or80,
                                (u32) &UnitLogic_Think74_ShipAnchor,
                                (u32) &UnitLogic_OnHit74_ShipReanchor,
                                (u32) &UnitLogic_OnNear_Ignore,
                                (u32) &UnitLogic_OnBlocked_Reroute,
                                (u32) &UnitLogic_Skill_None,
                                (u32) &UnitLogic_Think75_ShipAnchorOrExit,
                                (u32) &UnitLogic_OnHit_ShipMoveAnchor,
                                (u32) &UnitLogic_OnNear_Ignore,
                                (u32) &UnitLogic_OnBlocked_Reroute,
                                (u32) &UnitLogic_Skill_None,
                                (u32) &UnitLogic_Think76_RetreatHuntChar0,
                                (u32) &UnitLogic_OnHit76_BossSkillCounter,
                                (u32) &UnitLogic_OnNear_ChaseChar0IfOver40,
                                (u32) &UnitLogic_OnBlocked_AttackOrReroute,
                                (u32) &UnitLogic_Skill_NormalAttack,
                                (u32) &UnitLogic_Think77_ProtectChars44And22,
                                (u32) &UnitLogic_OnHit_CounterSkill131,
                                (u32) &UnitLogic_OnNear_Char0Within5,
                                (u32) &UnitLogic_OnBlocked_AttackOrReroute,
                                (u32) &UnitLogic_Skill77_HealPriority,
                                (u32) &UnitLogic_Think78_EscalateByHp,
                                (u32) &UnitLogic_OnHit_ChaseIfHealthy,
                                (u32) &UnitLogic_OnNear_Char1Only,
                                (u32) &UnitLogic_OnBlocked_AttackOrReroute,
                                (u32) &UnitLogic_Skill78_Chance80Or90,
                                (u32) &UnitLogic_Think79_RetreatGuard,
                                (u32) &UnitLogic_OnHit79_BossSkillCounter,
                                (u32) &UnitLogic_OnNear_ChaseChar0IfOver40,
                                (u32) &UnitLogic_OnBlocked_AttackOrReroute,
                                (u32) &UnitLogic_Skill79_ByHpThresholds,
                                (u32) &UnitLogic_Think80_ProtectChars44And22,
                                (u32) &UnitLogic_OnHit_CounterSkill131,
                                (u32) &UnitLogic_OnNear_Char0Within5,
                                (u32) &UnitLogic_OnBlocked_AttackOrReroute,
                                (u32) &UnitLogic_Skill77_HealPriority,
                                (u32) &UnitLogic_Think81_EscalateByHp,
                                (u32) &UnitLogic_OnHit_ChaseIfHealthy,
                                (u32) &UnitLogic_OnNear_Char1Only,
                                (u32) &UnitLogic_OnBlocked_AttackOrReroute,
                                (u32) &UnitLogic_Skill81_Chance30Or60,
                                (u32) &UnitLogic_Think82_NemesisByBaseNo,
                                (u32) &UnitLogic_OnHit_ChaseIfHealthy,
                                (u32) &UnitLogic_OnNear_EngageCounterType,
                                (u32) &UnitLogic_OnBlocked_AttackOrReroute,
                                (u32) &UnitLogic_Skill_EnemyDefault,
                                (u32) &UnitLogic_Think83_RetreatHuntChar0,
                                (u32) &UnitLogic_OnHit83_BossSkillCounter,
                                (u32) &UnitLogic_OnNear_ChaseChar0IfOver40,
                                (u32) &UnitLogic_OnBlocked_AttackOrReroute,
                                (u32) &UnitLogic_Skill83_ByHpThresholds,
                                (u32) &UnitLogic_Think84_AttackInRange,
                                0x00000000,
                                (u32) &UnitLogic_OnNear_Ignore,
                                0x00000000,
                                (u32) &UnitLogic_Skill_NormalAttack,
                                (u32) &UnitLogic_Think85_PhasedBoss,
                                (u32) &UnitLogic_OnHit85_PhaseSkill,
                                (u32) &UnitLogic_OnNear85_ChaseChar11,
                                (u32) &UnitLogic_OnBlocked_AttackOrReroute,
                                (u32) &UnitLogic_Skill_HalfChanceBelow5Hp,
                                (u32) &UnitLogic_Think86_AttackInRange,
                                (u32) &UnitLogic_OnHit86_AttackInRange,
                                (u32) &UnitLogic_OnNear_Ignore,
                                0x00000000,
                                (u32) &UnitLogic_Skill_NormalAttack,
                                (u32) &UnitLogic_Think87_SlowAttack,
                                (u32) &UnitLogic_OnHit87_CastSkill134,
                                (u32) &UnitLogic_OnNear_Ignore,
                                0x00000000,
                                (u32) &UnitLogic_Skill_NormalAttack,
                                (u32) &UnitLogic_Think88_ProtectCharF00,
                                0x00000000,
                                (u32) &UnitLogic_OnNear_EngageCounterType,
                                (u32) &UnitLogic_OnBlocked_AttackOrReroute,
                                (u32) &UnitLogic_Skill_HalfChanceBelow5Hp,
                                (u32) &UnitLogic_Think89_AttackNonType7,
                                0x00000000,
                                (u32) &UnitLogic_OnNear_Ignore,
                                0x00000000,
                                (u32) &UnitLogic_Skill_NormalAttack,
                                0x00000000,
                                0x00000000};
