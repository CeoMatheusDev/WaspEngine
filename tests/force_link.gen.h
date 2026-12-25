/**************************************************************************/
/*  force_link.gen.h                                                      */
/**************************************************************************/
/*                         This file is part of:                          */
/*                             GODOT ENGINE                               */
/*                        https://godotengine.org                         */
/**************************************************************************/
/* Copyright (c) 2014-present Godot Engine contributors (see AUTHORS.md). */
/* Copyright (c) 2007-2014 Juan Linietsky, Ariel Manzur.                  */
/*                                                                        */
/* Permission is hereby granted, free of charge, to any person obtaining  */
/* a copy of this software and associated documentation files (the        */
/* "Software"), to deal in the Software without restriction, including    */
/* without limitation the rights to use, copy, modify, merge, publish,    */
/* distribute, sublicense, and/or sell copies of the Software, and to     */
/* permit persons to whom the Software is furnished to do so, subject to  */
/* the following conditions:                                              */
/*                                                                        */
/* The above copyright notice and this permission notice shall be         */
/* included in all copies or substantial portions of the Software.        */
/*                                                                        */
/* THE SOFTWARE IS PROVIDED "AS IS", WITHOUT WARRANTY OF ANY KIND,        */
/* EXPRESS OR IMPLIED, INCLUDING BUT NOT LIMITED TO THE WARRANTIES OF     */
/* MERCHANTABILITY, FITNESS FOR A PARTICULAR PURPOSE AND NONINFRINGEMENT. */
/* IN NO EVENT SHALL THE AUTHORS OR COPYRIGHT HOLDERS BE LIABLE FOR ANY   */
/* CLAIM, DAMAGES OR OTHER LIABILITY, WHETHER IN AN ACTION OF CONTRACT,   */
/* TORT OR OTHERWISE, ARISING FROM, OUT OF OR IN CONNECTION WITH THE      */
/* SOFTWARE OR THE USE OR OTHER DEALINGS IN THE SOFTWARE.                 */
/**************************************************************************/

/* THIS FILE IS GENERATED. EDITS WILL BE LOST. */

#pragma once

#ifndef _WIN32
#define TEST_DLL_PRIVATE __attribute__((visibility("hidden")))
#else
#define TEST_DLL_PRIVATE
#endif // _WIN32

namespace ForceLink {
	TEST_DLL_PRIVATE void force_link_tests();
	TEST_DLL_PRIVATE void force_link_test_time();
	TEST_DLL_PRIVATE void force_link_test_validate_testing();
	TEST_DLL_PRIVATE void force_link_test_project_settings();
	TEST_DLL_PRIVATE void force_link_test_aes_context();
	TEST_DLL_PRIVATE void force_link_test_crypto();
	TEST_DLL_PRIVATE void force_link_test_hashing_context();
	TEST_DLL_PRIVATE void force_link_test_input_event();
	TEST_DLL_PRIVATE void force_link_test_input_event_key();
	TEST_DLL_PRIVATE void force_link_test_input_event_mouse();
	TEST_DLL_PRIVATE void force_link_test_shortcut();
	TEST_DLL_PRIVATE void force_link_test_config_file();
	TEST_DLL_PRIVATE void force_link_test_file_access();
	TEST_DLL_PRIVATE void force_link_test_http_client();
	TEST_DLL_PRIVATE void force_link_test_image();
	TEST_DLL_PRIVATE void force_link_test_ip();
	TEST_DLL_PRIVATE void force_link_test_ip_address();
	TEST_DLL_PRIVATE void force_link_test_json();
	TEST_DLL_PRIVATE void force_link_test_json_native();
	TEST_DLL_PRIVATE void force_link_test_logger();
	TEST_DLL_PRIVATE void force_link_test_marshalls();
	TEST_DLL_PRIVATE void force_link_test_packet_peer();
	TEST_DLL_PRIVATE void force_link_test_pck_packer();
	TEST_DLL_PRIVATE void force_link_test_resource();
	TEST_DLL_PRIVATE void force_link_test_resource_uid();
	TEST_DLL_PRIVATE void force_link_test_stream_peer();
	TEST_DLL_PRIVATE void force_link_test_stream_peer_buffer();
	TEST_DLL_PRIVATE void force_link_test_stream_peer_gzip();
	TEST_DLL_PRIVATE void force_link_test_stream_peer_tcp();
	TEST_DLL_PRIVATE void force_link_test_tcp_server();
	TEST_DLL_PRIVATE void force_link_test_udp_server();
	TEST_DLL_PRIVATE void force_link_test_uds_server();
	TEST_DLL_PRIVATE void force_link_test_xml_parser();
	TEST_DLL_PRIVATE void force_link_test_aabb();
	TEST_DLL_PRIVATE void force_link_test_astar();
	TEST_DLL_PRIVATE void force_link_test_basis();
	TEST_DLL_PRIVATE void force_link_test_color();
	TEST_DLL_PRIVATE void force_link_test_expression();
	TEST_DLL_PRIVATE void force_link_test_geometry_2d();
	TEST_DLL_PRIVATE void force_link_test_geometry_3d();
	TEST_DLL_PRIVATE void force_link_test_math_funcs();
	TEST_DLL_PRIVATE void force_link_test_plane();
	TEST_DLL_PRIVATE void force_link_test_projection();
	TEST_DLL_PRIVATE void force_link_test_quaternion();
	TEST_DLL_PRIVATE void force_link_test_random_number_generator();
	TEST_DLL_PRIVATE void force_link_test_rect2();
	TEST_DLL_PRIVATE void force_link_test_rect2i();
	TEST_DLL_PRIVATE void force_link_test_transform_2d();
	TEST_DLL_PRIVATE void force_link_test_transform_3d();
	TEST_DLL_PRIVATE void force_link_test_triangle_mesh();
	TEST_DLL_PRIVATE void force_link_test_vector2();
	TEST_DLL_PRIVATE void force_link_test_vector2i();
	TEST_DLL_PRIVATE void force_link_test_vector3();
	TEST_DLL_PRIVATE void force_link_test_vector3i();
	TEST_DLL_PRIVATE void force_link_test_vector4();
	TEST_DLL_PRIVATE void force_link_test_vector4i();
	TEST_DLL_PRIVATE void force_link_test_class_db();
	TEST_DLL_PRIVATE void force_link_test_method_bind();
	TEST_DLL_PRIVATE void force_link_test_object();
	TEST_DLL_PRIVATE void force_link_test_placeholder_script_instance();
	TEST_DLL_PRIVATE void force_link_test_undo_redo();
	TEST_DLL_PRIVATE void force_link_test_os();
	TEST_DLL_PRIVATE void force_link_test_fuzzy_search();
	TEST_DLL_PRIVATE void force_link_test_node_path();
	TEST_DLL_PRIVATE void force_link_test_regex();
	TEST_DLL_PRIVATE void force_link_test_string();
	TEST_DLL_PRIVATE void force_link_test_translation();
	TEST_DLL_PRIVATE void force_link_test_translation_server();
	TEST_DLL_PRIVATE void force_link_test_a_hash_map();
	TEST_DLL_PRIVATE void force_link_test_command_queue();
	TEST_DLL_PRIVATE void force_link_test_fixed_vector();
	TEST_DLL_PRIVATE void force_link_test_hash_map();
	TEST_DLL_PRIVATE void force_link_test_hash_set();
	TEST_DLL_PRIVATE void force_link_test_list();
	TEST_DLL_PRIVATE void force_link_test_local_vector();
	TEST_DLL_PRIVATE void force_link_test_lru();
	TEST_DLL_PRIVATE void force_link_test_paged_array();
	TEST_DLL_PRIVATE void force_link_test_rid();
	TEST_DLL_PRIVATE void force_link_test_self_list();
	TEST_DLL_PRIVATE void force_link_test_sort_array();
	TEST_DLL_PRIVATE void force_link_test_span();
	TEST_DLL_PRIVATE void force_link_test_vector();
	TEST_DLL_PRIVATE void force_link_test_vset();
	TEST_DLL_PRIVATE void force_link_test_worker_thread_pool();
	TEST_DLL_PRIVATE void force_link_test_array();
	TEST_DLL_PRIVATE void force_link_test_callable();
	TEST_DLL_PRIVATE void force_link_test_dictionary();
	TEST_DLL_PRIVATE void force_link_test_variant();
	TEST_DLL_PRIVATE void force_link_test_variant_initialization();
	TEST_DLL_PRIVATE void force_link_test_variant_utility();
	TEST_DLL_PRIVATE void force_link_test_animation();
	TEST_DLL_PRIVATE void force_link_test_animation_blend_tree();
	TEST_DLL_PRIVATE void force_link_test_animation_player();
	TEST_DLL_PRIVATE void force_link_test_arraymesh();
	TEST_DLL_PRIVATE void force_link_test_aspect_ratio_container();
	TEST_DLL_PRIVATE void force_link_test_audio_stream_wav();
	TEST_DLL_PRIVATE void force_link_test_bit_map();
	TEST_DLL_PRIVATE void force_link_test_box_container();
	TEST_DLL_PRIVATE void force_link_test_button();
	TEST_DLL_PRIVATE void force_link_test_camera_2d();
	TEST_DLL_PRIVATE void force_link_test_camera_3d();
	TEST_DLL_PRIVATE void force_link_test_center_container();
	TEST_DLL_PRIVATE void force_link_test_code_edit();
	TEST_DLL_PRIVATE void force_link_test_color_picker();
	TEST_DLL_PRIVATE void force_link_test_control();
	TEST_DLL_PRIVATE void force_link_test_convert_transform_modifier_3d();
	TEST_DLL_PRIVATE void force_link_test_copy_transform_modifier_3d();
	TEST_DLL_PRIVATE void force_link_test_curve();
	TEST_DLL_PRIVATE void force_link_test_curve_2d();
	TEST_DLL_PRIVATE void force_link_test_curve_3d();
	TEST_DLL_PRIVATE void force_link_test_decal();
	TEST_DLL_PRIVATE void force_link_test_flow_container();
	TEST_DLL_PRIVATE void force_link_test_foldable_container();
	TEST_DLL_PRIVATE void force_link_test_fontfile();
	TEST_DLL_PRIVATE void force_link_test_generic_6dof_joint_3d();
	TEST_DLL_PRIVATE void force_link_test_gltf_document();
	TEST_DLL_PRIVATE void force_link_test_gradient();
	TEST_DLL_PRIVATE void force_link_test_gradient_texture();
	TEST_DLL_PRIVATE void force_link_test_graph_node();
	TEST_DLL_PRIVATE void force_link_test_grid_container();
	TEST_DLL_PRIVATE void force_link_test_height_map_shape_3d();
	TEST_DLL_PRIVATE void force_link_test_image_texture();
	TEST_DLL_PRIVATE void force_link_test_image_texture_3d();
	TEST_DLL_PRIVATE void force_link_test_instance_placeholder();
	TEST_DLL_PRIVATE void force_link_test_item_list();
	TEST_DLL_PRIVATE void force_link_test_label();
	TEST_DLL_PRIVATE void force_link_test_margin_container();
	TEST_DLL_PRIVATE void force_link_test_navigation_agent_2d();
	TEST_DLL_PRIVATE void force_link_test_navigation_agent_3d();
	TEST_DLL_PRIVATE void force_link_test_navigation_obstacle_2d();
	TEST_DLL_PRIVATE void force_link_test_navigation_obstacle_3d();
	TEST_DLL_PRIVATE void force_link_test_navigation_region_2d();
	TEST_DLL_PRIVATE void force_link_test_navigation_region_3d();
	TEST_DLL_PRIVATE void force_link_test_nine_patch_rect();
	TEST_DLL_PRIVATE void force_link_test_node();
	TEST_DLL_PRIVATE void force_link_test_node_2d();
	TEST_DLL_PRIVATE void force_link_test_option_button();
	TEST_DLL_PRIVATE void force_link_test_packed_scene();
	TEST_DLL_PRIVATE void force_link_test_panel_container();
	TEST_DLL_PRIVATE void force_link_test_parallax_2d();
	TEST_DLL_PRIVATE void force_link_test_path_2d();
	TEST_DLL_PRIVATE void force_link_test_path_3d();
	TEST_DLL_PRIVATE void force_link_test_path_follow_2d();
	TEST_DLL_PRIVATE void force_link_test_path_follow_3d();
	TEST_DLL_PRIVATE void force_link_test_physics_material();
	TEST_DLL_PRIVATE void force_link_test_primitives();
	TEST_DLL_PRIVATE void force_link_test_reference_rect();
	TEST_DLL_PRIVATE void force_link_test_rich_text_label();
	TEST_DLL_PRIVATE void force_link_test_scroll_container();
	TEST_DLL_PRIVATE void force_link_test_skeleton_3d();
	TEST_DLL_PRIVATE void force_link_test_sky();
	TEST_DLL_PRIVATE void force_link_test_spin_box();
	TEST_DLL_PRIVATE void force_link_test_split_container();
	TEST_DLL_PRIVATE void force_link_test_sprite_2d();
	TEST_DLL_PRIVATE void force_link_test_sprite_frames();
	TEST_DLL_PRIVATE void force_link_test_style_box_empty();
	TEST_DLL_PRIVATE void force_link_test_style_box_line();
	TEST_DLL_PRIVATE void force_link_test_style_box_texture();
	TEST_DLL_PRIVATE void force_link_test_tab_bar();
	TEST_DLL_PRIVATE void force_link_test_tab_container();
	TEST_DLL_PRIVATE void force_link_test_text_edit();
	TEST_DLL_PRIVATE void force_link_test_texture_button();
	TEST_DLL_PRIVATE void force_link_test_texture_progress_bar();
	TEST_DLL_PRIVATE void force_link_test_texture_rect();
	TEST_DLL_PRIVATE void force_link_test_theme();
	TEST_DLL_PRIVATE void force_link_test_timer();
	TEST_DLL_PRIVATE void force_link_test_tree();
	TEST_DLL_PRIVATE void force_link_test_viewport();
	TEST_DLL_PRIVATE void force_link_test_window();
	TEST_DLL_PRIVATE void force_link_test_physx_physics_server_3d();
	TEST_DLL_PRIVATE void force_link_test_nav_heap();
	TEST_DLL_PRIVATE void force_link_test_navigation_server_2d();
	TEST_DLL_PRIVATE void force_link_test_navigation_server_3d();
	TEST_DLL_PRIVATE void force_link_test_text_server();
	TEST_DLL_PRIVATE void force_link_test_triangle2();
	TEST_DLL_PRIVATE void force_link_test_shader_preprocessor();
} // namespace ForceLink

void ForceLink::force_link_tests() {
	force_link_test_time();
	force_link_test_validate_testing();
	force_link_test_project_settings();
	force_link_test_aes_context();
	force_link_test_crypto();
	force_link_test_hashing_context();
	force_link_test_input_event();
	force_link_test_input_event_key();
	force_link_test_input_event_mouse();
	force_link_test_shortcut();
	force_link_test_config_file();
	force_link_test_file_access();
	force_link_test_http_client();
	force_link_test_image();
	force_link_test_ip();
	force_link_test_ip_address();
	force_link_test_json();
	force_link_test_json_native();
	force_link_test_logger();
	force_link_test_marshalls();
	force_link_test_packet_peer();
	force_link_test_pck_packer();
	force_link_test_resource();
	force_link_test_resource_uid();
	force_link_test_stream_peer();
	force_link_test_stream_peer_buffer();
	force_link_test_stream_peer_gzip();
	force_link_test_stream_peer_tcp();
	force_link_test_tcp_server();
	force_link_test_udp_server();
	force_link_test_uds_server();
	force_link_test_xml_parser();
	force_link_test_aabb();
	force_link_test_astar();
	force_link_test_basis();
	force_link_test_color();
	force_link_test_expression();
	force_link_test_geometry_2d();
	force_link_test_geometry_3d();
	force_link_test_math_funcs();
	force_link_test_plane();
	force_link_test_projection();
	force_link_test_quaternion();
	force_link_test_random_number_generator();
	force_link_test_rect2();
	force_link_test_rect2i();
	force_link_test_transform_2d();
	force_link_test_transform_3d();
	force_link_test_triangle_mesh();
	force_link_test_vector2();
	force_link_test_vector2i();
	force_link_test_vector3();
	force_link_test_vector3i();
	force_link_test_vector4();
	force_link_test_vector4i();
	force_link_test_class_db();
	force_link_test_method_bind();
	force_link_test_object();
	force_link_test_placeholder_script_instance();
	force_link_test_undo_redo();
	force_link_test_os();
	force_link_test_fuzzy_search();
	force_link_test_node_path();
	force_link_test_regex();
	force_link_test_string();
	force_link_test_translation();
	force_link_test_translation_server();
	force_link_test_a_hash_map();
	force_link_test_command_queue();
	force_link_test_fixed_vector();
	force_link_test_hash_map();
	force_link_test_hash_set();
	force_link_test_list();
	force_link_test_local_vector();
	force_link_test_lru();
	force_link_test_paged_array();
	force_link_test_rid();
	force_link_test_self_list();
	force_link_test_sort_array();
	force_link_test_span();
	force_link_test_vector();
	force_link_test_vset();
	force_link_test_worker_thread_pool();
	force_link_test_array();
	force_link_test_callable();
	force_link_test_dictionary();
	force_link_test_variant();
	force_link_test_variant_initialization();
	force_link_test_variant_utility();
	force_link_test_animation();
	force_link_test_animation_blend_tree();
	force_link_test_animation_player();
	force_link_test_arraymesh();
	force_link_test_aspect_ratio_container();
	force_link_test_audio_stream_wav();
	force_link_test_bit_map();
	force_link_test_box_container();
	force_link_test_button();
	force_link_test_camera_2d();
	force_link_test_camera_3d();
	force_link_test_center_container();
	force_link_test_code_edit();
	force_link_test_color_picker();
	force_link_test_control();
	force_link_test_convert_transform_modifier_3d();
	force_link_test_copy_transform_modifier_3d();
	force_link_test_curve();
	force_link_test_curve_2d();
	force_link_test_curve_3d();
	force_link_test_decal();
	force_link_test_flow_container();
	force_link_test_foldable_container();
	force_link_test_fontfile();
	force_link_test_generic_6dof_joint_3d();
	force_link_test_gltf_document();
	force_link_test_gradient();
	force_link_test_gradient_texture();
	force_link_test_graph_node();
	force_link_test_grid_container();
	force_link_test_height_map_shape_3d();
	force_link_test_image_texture();
	force_link_test_image_texture_3d();
	force_link_test_instance_placeholder();
	force_link_test_item_list();
	force_link_test_label();
	force_link_test_margin_container();
	force_link_test_navigation_agent_2d();
	force_link_test_navigation_agent_3d();
	force_link_test_navigation_obstacle_2d();
	force_link_test_navigation_obstacle_3d();
	force_link_test_navigation_region_2d();
	force_link_test_navigation_region_3d();
	force_link_test_nine_patch_rect();
	force_link_test_node();
	force_link_test_node_2d();
	force_link_test_option_button();
	force_link_test_packed_scene();
	force_link_test_panel_container();
	force_link_test_parallax_2d();
	force_link_test_path_2d();
	force_link_test_path_3d();
	force_link_test_path_follow_2d();
	force_link_test_path_follow_3d();
	force_link_test_physics_material();
	force_link_test_primitives();
	force_link_test_reference_rect();
	force_link_test_rich_text_label();
	force_link_test_scroll_container();
	force_link_test_skeleton_3d();
	force_link_test_sky();
	force_link_test_spin_box();
	force_link_test_split_container();
	force_link_test_sprite_2d();
	force_link_test_sprite_frames();
	force_link_test_style_box_empty();
	force_link_test_style_box_line();
	force_link_test_style_box_texture();
	force_link_test_tab_bar();
	force_link_test_tab_container();
	force_link_test_text_edit();
	force_link_test_texture_button();
	force_link_test_texture_progress_bar();
	force_link_test_texture_rect();
	force_link_test_theme();
	force_link_test_timer();
	force_link_test_tree();
	force_link_test_viewport();
	force_link_test_window();
	force_link_test_physx_physics_server_3d();
	force_link_test_nav_heap();
	force_link_test_navigation_server_2d();
	force_link_test_navigation_server_3d();
	force_link_test_text_server();
	force_link_test_triangle2();
	force_link_test_shader_preprocessor();
}
