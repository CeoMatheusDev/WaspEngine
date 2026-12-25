/**************************************************************************/
/*  skeleton.glsl.gen.h                                                   */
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

#include "drivers/gles3/shader_gles3.h"

class SkeletonShaderGLES3 : public ShaderGLES3 {
public:
	enum Uniforms {
		BLEND_WEIGHT,
		BLEND_SHAPE_COUNT,
		SKELETON_TRANSFORM_X,
		SKELETON_TRANSFORM_Y,
		SKELETON_TRANSFORM_OFFSET,
		INVERSE_TRANSFORM_X,
		INVERSE_TRANSFORM_Y,
		INVERSE_TRANSFORM_OFFSET,
	};

	enum ShaderVariant {
		MODE_BASE_PASS,
		MODE_BLEND_PASS,
	};

	enum Specializations : uint64_t {
		MODE_2D = 1,
		USE_BLEND_SHAPES = 2,
		USE_SKELETON = 4,
		USE_NORMAL = 8,
		USE_TANGENT = 16,
		FINAL_PASS = 32,
		USE_EIGHT_WEIGHTS = 64,
	};

	_FORCE_INLINE_ bool version_bind_shader(RID p_version, ShaderVariant p_variant, uint64_t p_specialization = 1) {
		return _version_bind_shader(p_version, p_variant, p_specialization);
	}

	_FORCE_INLINE_ int version_get_uniform(Uniforms p_uniform, RID p_version, ShaderVariant p_variant, uint64_t p_specialization = 1) {
		return _version_get_uniform(p_uniform, p_version, p_variant, p_specialization);
	}

	/* clang-format off */
#define TRY_GET_UNIFORM(var_name) int var_name = version_get_uniform(p_uniform, p_version, p_variant, p_specialization); if (var_name < 0) return
	/* clang-format on */

	_FORCE_INLINE_ void version_set_uniform(Uniforms p_uniform, float p_value, RID p_version, ShaderVariant p_variant, uint64_t p_specialization = 1) {
		TRY_GET_UNIFORM(uniform_location);
		glUniform1f(uniform_location, p_value);
	}

	_FORCE_INLINE_ void version_set_uniform(Uniforms p_uniform, double p_value, RID p_version, ShaderVariant p_variant, uint64_t p_specialization = 1) {
		TRY_GET_UNIFORM(uniform_location);
		glUniform1f(uniform_location, p_value);
	}

	_FORCE_INLINE_ void version_set_uniform(Uniforms p_uniform, uint8_t p_value, RID p_version, ShaderVariant p_variant, uint64_t p_specialization = 1) {
		TRY_GET_UNIFORM(uniform_location);
		glUniform1ui(uniform_location, p_value);
	}

	_FORCE_INLINE_ void version_set_uniform(Uniforms p_uniform, int8_t p_value, RID p_version, ShaderVariant p_variant, uint64_t p_specialization = 1) {
		TRY_GET_UNIFORM(uniform_location);
		glUniform1i(uniform_location, p_value);
	}

	_FORCE_INLINE_ void version_set_uniform(Uniforms p_uniform, uint16_t p_value, RID p_version, ShaderVariant p_variant, uint64_t p_specialization = 1) {
		TRY_GET_UNIFORM(uniform_location);
		glUniform1ui(uniform_location, p_value);
	}

	_FORCE_INLINE_ void version_set_uniform(Uniforms p_uniform, int16_t p_value, RID p_version, ShaderVariant p_variant, uint64_t p_specialization = 1) {
		TRY_GET_UNIFORM(uniform_location);
		glUniform1i(uniform_location, p_value);
	}

	_FORCE_INLINE_ void version_set_uniform(Uniforms p_uniform, uint32_t p_value, RID p_version, ShaderVariant p_variant, uint64_t p_specialization = 1) {
		TRY_GET_UNIFORM(uniform_location);
		glUniform1ui(uniform_location, p_value);
	}

	_FORCE_INLINE_ void version_set_uniform(Uniforms p_uniform, int32_t p_value, RID p_version, ShaderVariant p_variant, uint64_t p_specialization = 1) {
		TRY_GET_UNIFORM(uniform_location);
		glUniform1i(uniform_location, p_value);
	}

	_FORCE_INLINE_ void version_set_uniform(Uniforms p_uniform, const Color &p_color, RID p_version, ShaderVariant p_variant, uint64_t p_specialization = 1) {
		TRY_GET_UNIFORM(uniform_location);
		GLfloat col[4] = { p_color.r, p_color.g, p_color.b, p_color.a };
		glUniform4fv(uniform_location, 1, col);
	}

	_FORCE_INLINE_ void version_set_uniform(Uniforms p_uniform, const Vector2 &p_vec2, RID p_version, ShaderVariant p_variant, uint64_t p_specialization = 1) {
		TRY_GET_UNIFORM(uniform_location);
		GLfloat vec2[2] = { float(p_vec2.x), float(p_vec2.y) };
		glUniform2fv(uniform_location, 1, vec2);
	}

	_FORCE_INLINE_ void version_set_uniform(Uniforms p_uniform, const Size2i &p_vec2, RID p_version, ShaderVariant p_variant, uint64_t p_specialization = 1) {
		TRY_GET_UNIFORM(uniform_location);
		GLint vec2[2] = { GLint(p_vec2.x), GLint(p_vec2.y) };
		glUniform2iv(uniform_location, 1, vec2);
	}

	_FORCE_INLINE_ void version_set_uniform(Uniforms p_uniform, const Vector3 &p_vec3, RID p_version, ShaderVariant p_variant, uint64_t p_specialization = 1) {
		TRY_GET_UNIFORM(uniform_location);
		GLfloat vec3[3] = { float(p_vec3.x), float(p_vec3.y), float(p_vec3.z) };
		glUniform3fv(uniform_location, 1, vec3);
	}

	_FORCE_INLINE_ void version_set_uniform(Uniforms p_uniform, const Vector4 &p_vec4, RID p_version, ShaderVariant p_variant, uint64_t p_specialization = 1) {
		TRY_GET_UNIFORM(uniform_location);
		GLfloat vec4[4] = { float(p_vec4.x), float(p_vec4.y), float(p_vec4.z), float(p_vec4.w) };
		glUniform4fv(uniform_location, 1, vec4);
	}

	_FORCE_INLINE_ void version_set_uniform(Uniforms p_uniform, float p_a, float p_b, RID p_version, ShaderVariant p_variant, uint64_t p_specialization = 1) {
		TRY_GET_UNIFORM(uniform_location);
		glUniform2f(uniform_location, p_a, p_b);
	}

	_FORCE_INLINE_ void version_set_uniform(Uniforms p_uniform, float p_a, float p_b, float p_c, RID p_version, ShaderVariant p_variant, uint64_t p_specialization = 1) {
		TRY_GET_UNIFORM(uniform_location);
		glUniform3f(uniform_location, p_a, p_b, p_c);
	}

	_FORCE_INLINE_ void version_set_uniform(Uniforms p_uniform, float p_a, float p_b, float p_c, float p_d, RID p_version, ShaderVariant p_variant, uint64_t p_specialization = 1) {
		TRY_GET_UNIFORM(uniform_location);
		glUniform4f(uniform_location, p_a, p_b, p_c, p_d);
	}

	_FORCE_INLINE_ void version_set_uniform(Uniforms p_uniform, const Transform3D &p_transform, RID p_version, ShaderVariant p_variant, uint64_t p_specialization = 1) {
		TRY_GET_UNIFORM(uniform_location);
		const Transform3D &tr = p_transform;

		GLfloat matrix[16] = { /* build a 16x16 matrix */
			(GLfloat)tr.basis.rows[0][0],
			(GLfloat)tr.basis.rows[1][0],
			(GLfloat)tr.basis.rows[2][0],
			(GLfloat)0,
			(GLfloat)tr.basis.rows[0][1],
			(GLfloat)tr.basis.rows[1][1],
			(GLfloat)tr.basis.rows[2][1],
			(GLfloat)0,
			(GLfloat)tr.basis.rows[0][2],
			(GLfloat)tr.basis.rows[1][2],
			(GLfloat)tr.basis.rows[2][2],
			(GLfloat)0,
			(GLfloat)tr.origin.x,
			(GLfloat)tr.origin.y,
			(GLfloat)tr.origin.z,
			(GLfloat)1
		};

		glUniformMatrix4fv(uniform_location, 1, false, matrix);
	}

	_FORCE_INLINE_ void version_set_uniform(Uniforms p_uniform, const Transform2D &p_transform, RID p_version, ShaderVariant p_variant, uint64_t p_specialization = 1) {
		TRY_GET_UNIFORM(uniform_location);
		const Transform2D &tr = p_transform;

		GLfloat matrix[16] = { /* build a 16x16 matrix */
			(GLfloat)tr.columns[0][0],
			(GLfloat)tr.columns[0][1],
			(GLfloat)0,
			(GLfloat)0,
			(GLfloat)tr.columns[1][0],
			(GLfloat)tr.columns[1][1],
			(GLfloat)0,
			(GLfloat)0,
			(GLfloat)0,
			(GLfloat)0,
			(GLfloat)1,
			(GLfloat)0,
			(GLfloat)tr.columns[2][0],
			(GLfloat)tr.columns[2][1],
			(GLfloat)0,
			(GLfloat)1
		};

		glUniformMatrix4fv(uniform_location, 1, false, matrix);
	}

	_FORCE_INLINE_ void version_set_uniform(Uniforms p_uniform, const Projection &p_matrix, RID p_version, ShaderVariant p_variant, uint64_t p_specialization = 1) {
		TRY_GET_UNIFORM(uniform_location);
		GLfloat matrix[16];

		for (int i = 0; i < 4; i++) {
			for (int j = 0; j < 4; j++) {
				matrix[i * 4 + j] = p_matrix.columns[i][j];
			}
		}

		glUniformMatrix4fv(uniform_location, 1, false, matrix);
	}

#undef TRY_GET_UNIFORM

protected:
	virtual void _init() override {
		static const char *_uniform_strings[] = {
			"blend_weight",
			"blend_shape_count",
			"skeleton_transform_x",
			"skeleton_transform_y",
			"skeleton_transform_offset",
			"inverse_transform_x",
			"inverse_transform_y",
			"inverse_transform_offset"
		};
		static const char *_variant_defines[] = {
			"",
			"#define MODE_BLEND_PASS",
		};
		static TexUnitPair _texunit_pairs[] = {
			{ "skeleton_texture", 0 },
		};
		static UBOPair *_ubo_pairs = nullptr;
		static Specialization _spec_pairs[] = {
			{ "MODE_2D", true },
			{ "USE_BLEND_SHAPES", false },
			{ "USE_SKELETON", false },
			{ "USE_NORMAL", false },
			{ "USE_TANGENT", false },
			{ "FINAL_PASS", false },
			{ "USE_EIGHT_WEIGHTS", false },
		};
		static const Feedback _feedbacks[] = {
			{ "out_vertex", 0 },
			{ "out_normal", 8 },
			{ "out_tangent", 16 },
		};
		static const uint8_t _code_compressed[] = {
			120, 218, 205, 90, 235, 115, 218, 72, 18, 223, 175, 230, 175, 152, 219, 212, 93, 137, 24, 19, 16, 248, 177,
			97, 157, 45, 231, 130, 147, 212, 57, 246, 86, 32, 119, 169, 219, 218, 162, 4, 140, 96, 206, 66, 98, 245,
			224, 225, 75, 254, 247, 235, 238, 209, 72, 35, 49, 194, 228, 81, 119, 231, 15, 32, 164, 126, 119, 79, 207,
			111, 90, 174, 61, 123, 198, 254, 26, 44, 150, 78, 44, 198, 194, 19, 241, 150, 133, 220, 119, 22, 60, 106,
			178, 225, 156, 71, 156, 57, 33, 103, 124, 179, 12, 34, 62, 101, 107, 17, 207, 89, 60, 231, 236, 199, 89,
			48, 13, 226, 209, 143, 108, 25, 114, 87, 108, 106, 32, 36, 14, 216, 58, 8, 239, 129, 62, 72, 252, 41, 139,
			215, 1, 155, 138, 40, 22, 254, 36, 102, 87, 83, 16, 26, 176, 113, 50, 139, 158, 35, 109, 187, 201, 6, 193,
			130, 171, 251, 83, 190, 18, 19, 30, 165, 106, 88, 127, 208, 105, 183, 152, 155, 0, 167, 8, 252, 136, 9,
			31, 111, 181, 90, 44, 154, 59, 83, 30, 70, 77, 20, 1, 127, 111, 253, 152, 135, 190, 227, 121, 219, 6, 91,
			115, 182, 72, 162, 152, 37, 192, 111, 48, 176, 1, 186, 233, 97, 168, 132, 164, 50, 214, 194, 243, 216, 24,
			152, 157, 229, 18, 28, 116, 146, 56, 88, 64, 40, 38, 40, 149, 244, 216, 77, 101, 101, 231, 227, 199, 204,
			210, 185, 179, 226, 108, 25, 4, 33, 19, 139, 165, 199, 23, 220, 143, 29, 105, 108, 224, 146, 254, 0, 62,
			66, 182, 116, 38, 247, 194, 159, 165, 186, 50, 143, 26, 44, 10, 208, 226, 127, 41, 139, 131, 36, 100, 193,
			218, 71, 78, 136, 54, 68, 242, 158, 243, 37, 19, 49, 139, 72, 124, 179, 86, 123, 34, 220, 41, 119, 217,
			135, 65, 127, 244, 230, 234, 230, 218, 190, 190, 185, 187, 26, 162, 220, 107, 47, 0, 205, 254, 12, 172,
			17, 126, 76, 26, 159, 37, 62, 126, 105, 17, 196, 28, 46, 157, 48, 86, 214, 189, 190, 25, 220, 64, 76, 25,
			5, 117, 201, 39, 194, 5, 143, 145, 20, 173, 153, 178, 241, 22, 172, 27, 51, 7, 210, 184, 8, 160, 42, 56,
			69, 226, 109, 204, 48, 72, 78, 24, 161, 133, 16, 179, 200, 113, 201, 216, 52, 109, 49, 149, 11, 200, 144,
			60, 50, 228, 235, 57, 247, 89, 152, 248, 62, 154, 24, 207, 161, 54, 102, 115, 118, 117, 251, 250, 166, 15,
			191, 68, 84, 144, 24, 114, 231, 190, 89, 75, 208, 13, 23, 189, 178, 231, 142, 231, 90, 242, 119, 157, 253,
			187, 118, 68, 151, 156, 93, 50, 151, 253, 133, 225, 15, 171, 181, 57, 119, 47, 90, 248, 87, 239, 213, 142,
			132, 203, 44, 206, 126, 190, 84, 207, 58, 242, 81, 171, 78, 220, 71, 33, 143, 147, 208, 79, 31, 34, 253,
			103, 198, 61, 48, 89, 123, 102, 89, 46, 123, 241, 66, 146, 180, 207, 128, 47, 211, 115, 33, 229, 124, 2,
			218, 163, 35, 203, 2, 61, 39, 6, 53, 25, 111, 71, 231, 61, 159, 20, 120, 221, 10, 178, 86, 199, 117, 235,
			100, 87, 237, 115, 77, 198, 1, 35, 96, 83, 48, 100, 28, 230, 121, 28, 230, 35, 140, 196, 188, 164, 5, 184,
			51, 87, 230, 59, 214, 255, 252, 179, 230, 218, 39, 121, 109, 161, 160, 204, 32, 164, 250, 147, 10, 32, 92,
			63, 5, 57, 68, 113, 172, 68, 181, 39, 37, 89, 29, 146, 85, 80, 39, 61, 41, 144, 128, 101, 202, 41, 185,
			52, 177, 68, 223, 160, 123, 155, 246, 153, 181, 226, 19, 155, 173, 200, 185, 212, 124, 173, 2, 232, 242,
			165, 136, 163, 97, 240, 1, 197, 173, 154, 27, 82, 185, 151, 100, 91, 116, 151, 180, 147, 22, 169, 93, 46,
			145, 76, 63, 217, 85, 208, 143, 180, 116, 91, 74, 165, 101, 102, 105, 233, 88, 229, 222, 186, 46, 122, 91,
			111, 96, 122, 247, 114, 232, 149, 101, 14, 200, 7, 63, 8, 23, 229, 136, 36, 116, 157, 172, 32, 221, 116,
			105, 81, 135, 181, 38, 158, 179, 88, 90, 171, 134, 52, 181, 213, 108, 213, 211, 203, 118, 83, 102, 238,
			236, 244, 180, 115, 138, 215, 121, 81, 36, 16, 59, 76, 60, 196, 231, 241, 232, 228, 198, 144, 149, 203,
			157, 240, 72, 191, 150, 229, 72, 52, 152, 122, 80, 112, 24, 44, 2, 35, 225, 175, 125, 106, 159, 254, 212,
			178, 219, 61, 70, 91, 65, 139, 61, 83, 166, 178, 96, 25, 139, 133, 120, 160, 94, 100, 8, 207, 224, 171,
			195, 115, 210, 222, 141, 79, 199, 62, 63, 59, 135, 107, 168, 109, 117, 249, 149, 145, 26, 152, 34, 37, 77,
			4, 171, 190, 34, 86, 185, 29, 210, 13, 40, 158, 147, 220, 222, 167, 89, 202, 225, 175, 211, 58, 109, 95,
			156, 182, 235, 85, 142, 146, 197, 79, 96, 243, 16, 62, 103, 122, 209, 27, 214, 97, 70, 87, 92, 30, 198,
			53, 83, 144, 153, 149, 138, 169, 150, 75, 82, 203, 180, 165, 187, 5, 185, 3, 131, 220, 65, 133, 220, 129,
			81, 110, 78, 93, 123, 194, 253, 41, 108, 17, 80, 116, 165, 109, 20, 119, 183, 43, 111, 237, 108, 163, 226,
			94, 230, 68, 120, 177, 165, 237, 179, 12, 74, 112, 115, 244, 3, 216, 18, 87, 142, 240, 156, 177, 199, 115,
			152, 2, 168, 128, 54, 216, 78, 167, 213, 52, 175, 240, 238, 230, 2, 43, 184, 171, 85, 112, 55, 175, 224,
			174, 161, 130, 187, 249, 2, 239, 102, 5, 108, 159, 154, 151, 183, 85, 168, 218, 11, 217, 159, 225, 222,
			67, 121, 3, 192, 155, 235, 236, 166, 221, 173, 103, 245, 221, 221, 77, 14, 26, 109, 108, 4, 93, 83, 113,
			231, 165, 173, 213, 246, 133, 190, 221, 85, 208, 20, 183, 93, 243, 26, 65, 75, 85, 63, 233, 252, 100, 183,
			79, 207, 46, 206, 108, 173, 157, 80, 96, 170, 250, 199, 215, 4, 63, 95, 85, 121, 244, 219, 118, 218, 60,
			228, 197, 254, 214, 113, 81, 151, 119, 10, 41, 144, 183, 10, 9, 48, 199, 127, 96, 136, 191, 116, 65, 182,
			151, 255, 81, 6, 140, 93, 74, 198, 136, 66, 146, 118, 42, 170, 221, 214, 249, 197, 121, 23, 90, 255, 121,
			183, 94, 21, 211, 157, 78, 165, 202, 206, 176, 124, 76, 61, 37, 167, 44, 222, 220, 237, 40, 69, 153, 3,
			179, 204, 129, 73, 102, 70, 171, 16, 249, 187, 187, 87, 253, 145, 253, 42, 227, 253, 251, 245, 221, 251,
			119, 87, 67, 106, 192, 208, 113, 0, 95, 154, 30, 117, 210, 102, 148, 137, 185, 126, 123, 123, 117, 51, 250,
			245, 106, 48, 200, 200, 239, 170, 37, 169, 71, 73, 250, 76, 138, 130, 242, 151, 71, 182, 9, 158, 173, 220,
			48, 88, 16, 216, 143, 224, 116, 49, 129, 19, 14, 143, 230, 212, 181, 232, 120, 146, 196, 75, 64, 231, 68,
			3, 39, 164, 149, 8, 146, 8, 194, 19, 69, 112, 238, 171, 121, 206, 22, 158, 91, 94, 144, 158, 9, 46, 25,
			148, 57, 116, 183, 185, 152, 205, 151, 153, 23, 194, 31, 173, 120, 24, 243, 77, 175, 16, 138, 151, 55, 253,
			219, 87, 169, 35, 249, 153, 229, 22, 121, 110, 12, 146, 219, 154, 100, 185, 145, 131, 92, 140, 177, 227,
			245, 148, 99, 154, 156, 33, 28, 29, 250, 183, 67, 131, 32, 219, 36, 40, 118, 252, 25, 28, 205, 114, 73,
			132, 247, 33, 78, 223, 106, 234, 247, 178, 180, 218, 80, 181, 85, 149, 45, 213, 117, 12, 254, 214, 191,
			233, 15, 239, 110, 245, 123, 253, 183, 175, 223, 12, 71, 255, 160, 175, 129, 201, 139, 86, 41, 80, 93, 212,
			63, 14, 124, 62, 114, 226, 56, 20, 227, 158, 137, 169, 253, 8, 147, 109, 228, 146, 158, 46, 248, 84, 36,
			11, 242, 149, 216, 214, 28, 196, 196, 251, 180, 117, 30, 231, 179, 123, 233, 146, 248, 190, 30, 62, 98,
			171, 90, 105, 137, 47, 92, 200, 124, 170, 35, 114, 240, 144, 30, 218, 175, 88, 116, 207, 61, 30, 7, 144,
			79, 190, 129, 190, 200, 105, 75, 130, 107, 160, 143, 159, 183, 242, 133, 250, 20, 27, 166, 63, 59, 65, 33,
			78, 140, 103, 230, 167, 207, 170, 86, 209, 174, 173, 29, 195, 106, 4, 0, 226, 79, 203, 11, 114, 111, 57,
			119, 203, 101, 40, 69, 124, 77, 69, 159, 154, 69, 125, 65, 81, 131, 192, 146, 67, 112, 71, 185, 3, 28, 177,
			59, 126, 94, 51, 184, 229, 122, 24, 190, 140, 249, 78, 99, 78, 29, 73, 153, 53, 158, 106, 207, 246, 72,
			83, 190, 104, 226, 20, 87, 169, 147, 227, 35, 233, 218, 224, 205, 213, 175, 253, 65, 169, 88, 104, 35, 77,
			3, 36, 171, 171, 151, 81, 120, 193, 186, 72, 0, 179, 170, 37, 31, 77, 0, 144, 228, 81, 52, 54, 0, 37, 65,
			171, 95, 91, 171, 198, 208, 241, 35, 124, 62, 218, 244, 14, 38, 221, 30, 78, 26, 184, 110, 196, 193, 66,
			51, 131, 240, 33, 143, 17, 63, 192, 138, 93, 202, 237, 193, 148, 202, 6, 21, 37, 105, 171, 152, 249, 183,
			65, 252, 79, 30, 6, 134, 17, 195, 66, 108, 44, 227, 153, 169, 193, 102, 48, 139, 130, 225, 226, 112, 238,
			248, 253, 63, 18, 199, 195, 153, 195, 86, 59, 105, 231, 64, 185, 195, 130, 9, 148, 71, 48, 194, 107, 169,
			4, 110, 144, 26, 248, 134, 197, 129, 159, 0, 213, 1, 151, 158, 32, 58, 237, 17, 114, 235, 40, 228, 214,
			177, 224, 57, 201, 110, 19, 133, 51, 142, 228, 157, 186, 246, 99, 91, 87, 211, 45, 2, 144, 8, 123, 229,
			68, 11, 173, 2, 57, 86, 206, 11, 152, 115, 67, 184, 171, 224, 58, 144, 201, 185, 146, 114, 93, 46, 14, 241,
			192, 173, 149, 118, 164, 69, 123, 208, 21, 208, 105, 145, 145, 156, 212, 192, 142, 121, 73, 194, 57, 154,
			117, 156, 94, 110, 243, 203, 135, 122, 47, 61, 238, 74, 151, 225, 14, 123, 113, 137, 102, 186, 236, 23,
			248, 5, 70, 62, 103, 150, 10, 175, 171, 92, 227, 38, 91, 121, 106, 107, 106, 168, 140, 94, 171, 121, 234,
			130, 54, 252, 202, 1, 114, 26, 119, 92, 153, 89, 220, 71, 40, 106, 196, 253, 73, 48, 229, 83, 50, 30, 186,
			205, 75, 33, 221, 37, 61, 44, 125, 136, 29, 107, 139, 72, 105, 9, 27, 131, 31, 23, 236, 39, 75, 203, 210,
			154, 48, 68, 78, 19, 82, 188, 191, 173, 235, 249, 213, 108, 39, 100, 171, 87, 7, 22, 70, 131, 172, 48, 73,
			209, 18, 129, 62, 105, 137, 232, 178, 177, 19, 241, 124, 168, 144, 89, 153, 101, 11, 159, 67, 224, 40, 17,
			224, 113, 159, 132, 178, 113, 193, 241, 178, 195, 84, 89, 178, 64, 225, 187, 20, 228, 236, 41, 73, 94, 107,
			233, 148, 15, 158, 167, 245, 74, 191, 10, 233, 34, 47, 192, 134, 59, 156, 105, 135, 98, 38, 96, 66, 15,
			186, 9, 110, 194, 201, 88, 90, 36, 207, 207, 105, 83, 133, 9, 127, 196, 108, 214, 62, 59, 25, 139, 116,
			244, 43, 103, 252, 67, 181, 186, 217, 53, 231, 211, 49, 206, 180, 231, 14, 205, 138, 215, 161, 136, 9, 197,
			194, 80, 4, 185, 0, 188, 194, 184, 125, 2, 203, 213, 231, 30, 241, 222, 77, 98, 103, 206, 167, 33, 40, 71,
			159, 67, 30, 69, 184, 89, 133, 252, 143, 68, 192, 143, 124, 5, 76, 49, 144, 113, 16, 70, 233, 192, 154,
			51, 31, 148, 161, 146, 8, 238, 114, 148, 229, 7, 254, 201, 46, 61, 28, 19, 98, 225, 17, 156, 134, 102, 180,
			133, 194, 154, 54, 83, 12, 14, 239, 28, 128, 149, 222, 74, 208, 11, 6, 101, 1, 13, 250, 85, 4, 224, 24,
			21, 128, 211, 140, 204, 79, 34, 28, 144, 99, 158, 248, 84, 211, 133, 242, 224, 245, 5, 40, 77, 199, 251,
			33, 12, 235, 209, 17, 124, 59, 3, 81, 195, 55, 46, 240, 201, 61, 15, 172, 231, 19, 7, 95, 38, 128, 210,
			123, 63, 88, 131, 97, 176, 143, 112, 103, 50, 79, 53, 162, 44, 129, 142, 51, 207, 9, 103, 16, 46, 32, 240,
			217, 167, 246, 167, 244, 109, 196, 196, 209, 250, 2, 190, 3, 152, 138, 149, 152, 162, 89, 112, 141, 94,
			250, 201, 98, 12, 108, 240, 14, 129, 118, 39, 148, 71, 27, 20, 36, 43, 81, 253, 163, 155, 22, 187, 45, 235,
			118, 137, 215, 122, 207, 149, 19, 186, 226, 204, 140, 136, 112, 217, 55, 152, 233, 193, 195, 90, 31, 75,
			32, 127, 170, 163, 107, 73, 181, 59, 74, 228, 51, 223, 168, 5, 148, 152, 159, 100, 11, 48, 16, 240, 218,
			195, 17, 190, 133, 34, 75, 167, 188, 163, 28, 150, 192, 218, 208, 142, 64, 149, 187, 127, 5, 170, 171, 16,
			4, 235, 79, 71, 114, 176, 42, 139, 72, 65, 98, 222, 42, 230, 93, 106, 29, 233, 104, 71, 204, 162, 128, 124,
			51, 200, 111, 215, 13, 168, 109, 199, 55, 35, 20, 201, 14, 169, 195, 254, 71, 107, 81, 71, 248, 203, 189,
			107, 30, 79, 230, 86, 25, 30, 55, 152, 160, 114, 88, 176, 63, 195, 200, 230, 44, 105, 176, 5, 13, 111, 206,
			18, 200, 82, 171, 158, 73, 122, 221, 31, 142, 94, 222, 221, 246, 71, 128, 198, 222, 191, 253, 104, 57, 80,
			236, 176, 184, 234, 144, 166, 216, 222, 116, 45, 212, 228, 0, 11, 126, 143, 105, 71, 89, 215, 212, 96, 7,
			113, 127, 36, 163, 164, 29, 1, 128, 68, 14, 123, 236, 4, 91, 166, 70, 58, 114, 176, 233, 17, 211, 113, 74,
			211, 70, 154, 218, 145, 196, 111, 82, 37, 24, 122, 185, 99, 22, 113, 225, 54, 145, 10, 194, 203, 242, 25,
			162, 137, 145, 61, 90, 176, 227, 42, 246, 109, 206, 190, 53, 176, 111, 31, 97, 127, 200, 217, 31, 12, 236,
			15, 143, 176, 175, 115, 246, 181, 129, 125, 77, 129, 128, 16, 116, 115, 24, 8, 191, 66, 129, 101, 132, 183,
			105, 213, 91, 38, 224, 217, 192, 253, 131, 62, 212, 204, 199, 132, 57, 119, 169, 212, 111, 2, 72, 143, 241,
			75, 16, 152, 211, 19, 110, 34, 115, 21, 96, 52, 88, 107, 192, 167, 187, 102, 24, 160, 233, 151, 216, 90,
			133, 87, 77, 166, 82, 153, 22, 237, 92, 252, 214, 250, 29, 22, 199, 111, 237, 223, 31, 213, 148, 63, 209,
			37, 215, 142, 138, 82, 203, 217, 123, 202, 200, 50, 156, 125, 91, 26, 37, 46, 165, 98, 228, 80, 84, 161,
			121, 232, 228, 106, 220, 151, 19, 232, 86, 64, 135, 239, 149, 186, 137, 214, 52, 10, 147, 25, 232, 180,
			255, 165, 134, 106, 56, 83, 74, 124, 158, 34, 167, 203, 226, 134, 147, 141, 124, 208, 155, 135, 76, 90,
			225, 156, 166, 243, 143, 232, 185, 4, 89, 25, 12, 212, 15, 218, 245, 221, 166, 109, 238, 214, 186, 61, 25,
			236, 203, 59, 119, 250, 248, 184, 160, 183, 94, 47, 236, 24, 186, 136, 226, 62, 109, 102, 151, 117, 5, 29,
			121, 199, 201, 170, 221, 33, 141, 160, 233, 108, 45, 231, 213, 41, 226, 51, 132, 53, 125, 82, 175, 142,
			105, 198, 93, 14, 42, 157, 0, 10, 35, 135, 131, 163, 154, 219, 83, 134, 220, 90, 108, 83, 34, 202, 248,
			113, 209, 8, 194, 220, 13, 117, 175, 185, 46, 69, 188, 224, 110, 41, 228, 143, 138, 53, 5, 126, 71, 149,
			33, 9, 42, 226, 213, 211, 206, 67, 241, 195, 227, 139, 67, 47, 235, 124, 109, 244, 14, 173, 183, 162, 66,
			179, 195, 45, 217, 193, 170, 167, 54, 229, 202, 210, 171, 66, 43, 172, 222, 227, 41, 81, 177, 13, 103, 227,
			131, 76, 219, 159, 139, 157, 25, 179, 74, 199, 46, 142, 194, 51, 219, 59, 231, 30, 222, 56, 210, 62, 155,
			196, 128, 62, 242, 23, 139, 112, 76, 160, 57, 126, 218, 179, 211, 255, 96, 98, 160, 5, 95, 64, 226, 81,
			40, 134, 127, 178, 1, 144, 46, 215, 133, 194, 228, 149, 88, 213, 144, 213, 66, 186, 14, 154, 107, 151, 130,
			185, 119, 134, 253, 127, 6, 28, 39, 10, 59, 150, 145, 163, 252, 158, 236, 219, 74, 191, 4, 91, 118, 14,
			128, 150, 101, 146, 241, 14, 137, 93, 4, 159, 0, 61, 9, 194, 29, 6, 63, 83, 161, 223, 1, 137, 42, 73, 223,
			14, 74, 149, 164, 111, 199, 167, 74, 82, 37, 84, 173, 124, 47, 114, 100, 78, 157, 93, 204, 221, 222, 172,
			237, 207, 215, 30, 31, 14, 206, 144, 253, 253, 82, 100, 127, 191, 28, 217, 223, 47, 73, 54, 101, 73, 77,
			108, 177, 9, 190, 231, 4, 54, 97, 112, 132, 29, 78, 77, 52, 112, 64, 146, 225, 211, 105, 185, 179, 89, 59,
			152, 179, 45, 255, 73, 102, 65, 32, 173, 87, 185, 139, 73, 242, 145, 113, 51, 203, 27, 162, 105, 55, 51,
			0, 48, 105, 69, 65, 100, 138, 159, 148, 33, 249, 38, 81, 130, 75, 149, 123, 90, 42, 205, 188, 181, 105,
			253, 119, 119, 111, 219, 131, 102, 10, 134, 106, 24, 164, 108, 109, 163, 164, 94, 223, 229, 202, 80, 163,
			2, 213, 151, 246, 66, 64, 245, 159, 13, 47, 191, 92, 23, 223, 126, 253, 80, 26, 188, 0, 169, 249, 53, 217,
			15, 255, 1, 103, 48, 75, 90
		};
		const CharString _code = _decompress_code(_code_compressed, 3055, 11442);

		_setup(_code.get_data(), _code.get_data() + 11401, "SkeletonShaderGLES3",
				8, _uniform_strings, 0, _ubo_pairs,
				3, _feedbacks, 1, _texunit_pairs,
				7, _spec_pairs, 2, _variant_defines);
	}
};
