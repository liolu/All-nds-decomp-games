/* compiler: 2.0/sp1p5 */
/* thunkobj: func_ov036_021fd35c -> func_ov036_021fcc78 */
/* func_ov036_021fd35c: this-adjusting thunk (this -= 12) of the override func_ov036_021fcc78 in the vtable of the
   second base, emitted by mwcc with the vtable (TU of the key function). The override itself is matched in its
   own file: it stays external here. Build step: thunkgen.thunkobj (keep the thunk, rename it). */
extern "C" void func_ov036_021fcc78(void);

struct ThunkB0_ov036_021fd35c {
    virtual void Base0Key();
    char pad[8];
};
struct ThunkB1_ov036_021fd35c {
    virtual void Target();
};
struct Thunk_ov036_021fd35c : ThunkB0_ov036_021fd35c, ThunkB1_ov036_021fd35c {
    virtual void Key();
    void Target();
};

void Thunk_ov036_021fd35c::Key() {}
