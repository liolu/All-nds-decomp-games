/* compiler: 2.0/sp2p2 */
/* thunkobj: func_ov013_02202440 -> func_ov013_021fd720 */
/* func_ov013_02202440: this-adjusting thunk (this -= 12) of the override func_ov013_021fd720 in the vtable of the
   second base, emitted by mwcc with the vtable (TU of the key function). The override itself is matched in its
   own file: it stays external here. Build step: thunkgen.thunkobj (keep the thunk, rename it). */
extern "C" void func_ov013_021fd720(void);

struct ThunkB0_ov013_02202440 {
    virtual void Base0Key();
    char pad[8];
};
struct ThunkB1_ov013_02202440 {
    virtual void Target();
};
struct Thunk_ov013_02202440 : ThunkB0_ov013_02202440, ThunkB1_ov013_02202440 {
    virtual void Key();
    void Target();
};

void Thunk_ov013_02202440::Key() {}
