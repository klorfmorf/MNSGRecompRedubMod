#include "scenario.h"

#include "common.h"

#include "modding.h"
#include "recomputils.h"
#include "recompconfig.h"

extern s32 scenario_code_finish_detoile[];

extern s32 scenario_code_leave_right_now[];
extern s32 scenario_code_you_punks[];
extern s32 scenario_code_because_of_your_dance[];
extern s32 scenario_code_negotiate_a_discount[];
extern s32 scenario_code_whats_happening[];
extern s32 scenario_code_great_big_thing[];
extern s32 scenario_code_i_ve_arrived[];
extern s32 scenario_code_first_attack_this_castle[];
extern s32 scenario_code_isnt_it_so_peaceful[];
extern s32 scenario_code_whats_going_on[];
extern s32 scenario_code_if_we_just_proceed[];
extern s32 scenario_code_oh_no_oedo_castle[];
extern s32 scenario_code_in_any_case[];

extern s32 scenario_code_star_in_outer_space[];
extern s32 scenario_code_im_headed_home[];
extern s32 scenario_code_kyushu_still_in_outer_space[];
extern s32 scenario_code_that_looks_like_kyushu[];
extern s32 scenario_code_too_good_to_be_true[];
extern s32 scenario_code_mmm_wait_whats_that[];
extern s32 scenario_code_look_at_all_those_cute_girls[];
extern s32 scenario_code_my_autograph[];
extern s32 scenario_code_these_girls_are_strange[];
extern s32 scenario_code_we_wont_be_able_to_see_them[];
extern s32 scenario_code_gasp[];
extern s32 scenario_code_i_cant_believe_this[];

void replace_scenario(s32 scenario_id, s32 *scenario_code, s16 scenario_file_id) {
    D_800779A0_785A0[scenario_id] = scenario_code;
    D_80078608_79208[scenario_id] = scenario_file_id;
}

RECOMP_HOOK("func_80000450_1050") void main_hook() {
    // Replace Scenario for the D'Etoile K.O. Cutscene
    replace_scenario(531, scenario_code_finish_detoile, 0);

    // Replace Scenarios for the Opening Cutscene
    replace_scenario(650, scenario_code_leave_right_now, 0);
    replace_scenario(651, scenario_code_you_punks, 0);
    replace_scenario(652, scenario_code_because_of_your_dance, 0);
    replace_scenario(653, scenario_code_negotiate_a_discount, 0);
    replace_scenario(654, scenario_code_whats_happening, 0);
    replace_scenario(655, scenario_code_great_big_thing, 0);
    replace_scenario(656, scenario_code_i_ve_arrived, 0);
    replace_scenario(657, scenario_code_first_attack_this_castle, 0);
    replace_scenario(658, scenario_code_isnt_it_so_peaceful, 0);
    replace_scenario(659, scenario_code_whats_going_on, 0);
    replace_scenario(660, scenario_code_if_we_just_proceed, 0);
    replace_scenario(661, scenario_code_oh_no_oedo_castle, 0);
    replace_scenario(662, scenario_code_in_any_case, 0);

    // Replace Scenarios for the Ending Cutscene
    replace_scenario(760, scenario_code_star_in_outer_space, 0);
    replace_scenario(761, scenario_code_im_headed_home, 0);
    replace_scenario(762, scenario_code_kyushu_still_in_outer_space, 0);
    replace_scenario(763, scenario_code_that_looks_like_kyushu, 0);
    replace_scenario(764, scenario_code_too_good_to_be_true, 0);
    replace_scenario(765, scenario_code_mmm_wait_whats_that, 0);
    replace_scenario(767, scenario_code_look_at_all_those_cute_girls, 0);
    replace_scenario(768, scenario_code_my_autograph, 0);
    replace_scenario(769, scenario_code_these_girls_are_strange, 0);
    replace_scenario(770, scenario_code_we_wont_be_able_to_see_them, 0);
    replace_scenario(771, scenario_code_gasp, 0);
    replace_scenario(772, scenario_code_i_cant_believe_this, 0);
}
