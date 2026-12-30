/* compiler: 2.0/sp1p5 */
/* thunkobj: func_ov017_02201828 -> func_ov017_0220017c */
/* func_ov017_02201828: this-adjusting thunk (this -= 12) of the override func_ov017_0220017c in the vtable of the
   second base, emitted by mwcc with the vtable (TU of the key function). The override itself is matched in its
   own file: it stays external here. Build step: thunkgen.thunkobj (keep the thunk, rename it). */
extern "C" void func_ov017_0220017c(void);

struct ThunkB0_ov017_02201828 {
    virtual void Base0Key();
    char pad[8];
};
struct ThunkB1_ov017_02201828 {
    virtual void Target();
};
struct Thunk_ov017_02201828 : ThunkB0_ov017_02201828, ThunkB1_ov017_02201828 {
    virtual void Key();
    void Target();
};

void Thunk_ov017_02201828::Key() {}
