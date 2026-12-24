/* compiler: 2.0/sp1p5 */
/* thunkobj: func_ov013_0220193c -> func_ov013_021fcc20 */
/* func_ov013_0220193c: this-adjusting thunk (this -= 12) of the override func_ov013_021fcc20 in the vtable of the
   second base, emitted by mwcc with the vtable (TU of the key function). The override itself is matched in its
   own file: it stays external here. Build step: thunkgen.thunkobj (keep the thunk, rename it). */
extern "C" void func_ov013_021fcc20(void);

struct ThunkB0_ov013_0220193c {
    virtual void Base0Key();
    char pad[8];
};
struct ThunkB1_ov013_0220193c {
    virtual void Target();
};
struct Thunk_ov013_0220193c : ThunkB0_ov013_0220193c, ThunkB1_ov013_0220193c {
    virtual void Key();
    void Target();
};

void Thunk_ov013_0220193c::Key() {}
